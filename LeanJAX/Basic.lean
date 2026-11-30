namespace LeanJAX

structure Shape where
  dims : List Nat
  deriving Repr, DecidableEq, Inhabited

/-- Total number of elements. An empty shape is a scalar. -/
def Shape.numel (s : Shape) : Nat :=
  s.dims.foldl (fun acc d => acc * d) 1

structure Tensor where
  shape : Shape
  data : Array Float -- row-major
  deriving Repr, Inhabited

def Tensor.numel (t : Tensor) : Nat := t.shape.numel

/-- Build a tensor after checking that `data` has exactly the elements `dims` needs. -/
def Tensor.ofArray? (dims : List Nat) (data : Array Float) : Except String Tensor :=
  let shape : Shape := ⟨dims⟩
  if data.size = shape.numel then
    .ok ⟨shape, data⟩
  else
    .error s!"shape {dims} needs {shape.numel} elements, got {data.size}"

/-- Row-major element access; `none` when out of bounds. -/
def Tensor.get? (t : Tensor) (i : Nat) : Option Float :=
  t.data[i]?

/-- Reinterpret the data with a new shape; the element count must match. -/
def Tensor.reshape? (t : Tensor) (dims : List Nat) : Except String Tensor :=
  let shape : Shape := ⟨dims⟩
  if t.numel = shape.numel then
    .ok ⟨shape, t.data⟩
  else
    .error s!"cannot reshape {t.shape.dims} ({t.numel} elements) to {dims} ({shape.numel} elements)"

/-- Transpose a rank-2 tensor. -/
def Tensor.transpose2D? (t : Tensor) : Except String Tensor :=
  match t.shape.dims with
  | [m, n] =>
    -- shortcut: trusts the shape invariant; make the constructor private when other modules build tensors directly.
    let data := Id.run do
      let mut out : Array Float := Array.mkEmpty (m * n)
      for c in [0:n] do
        for r in [0:m] do
          out := out.push t.data[r * n + c]!
      return out
    .ok ⟨⟨[n, m]⟩, data⟩
  | _ => .error s!"transpose2D needs a rank-2 tensor, got {t.shape.dims}"

/-- Apply `f` to every element; the shape is unchanged. -/
def Tensor.map (t : Tensor) (f : Float → Float) : Tensor :=
  ⟨t.shape, t.data.map f⟩

/-- Add a scalar to every element; the shape is unchanged. -/
def Tensor.addScalar (t : Tensor) (x : Float) : Tensor :=
  t.map (· + x)

/-- Multiply every element by a scalar; the shape is unchanged. -/
def Tensor.mulScalar (t : Tensor) (x : Float) : Tensor :=
  t.map (· * x)

private def zipWith? (f : Float → Float → Float) (a b : Tensor) : Except String Tensor :=
  if a.shape = b.shape then
    .ok ⟨a.shape, a.data.zipWith f b.data⟩
  else
    .error s!"shape mismatch: {a.shape.dims} vs {b.shape.dims}"

/-- Elementwise addition; both shapes must be equal. -/
def Tensor.add? (a b : Tensor) : Except String Tensor :=
  zipWith? (· + ·) a b

/-- Elementwise subtraction; both shapes must be equal. -/
def Tensor.sub? (a b : Tensor) : Except String Tensor :=
  zipWith? (· - ·) a b

/-- Elementwise multiplication; both shapes must be equal. -/
def Tensor.mul? (a b : Tensor) : Except String Tensor :=
  zipWith? (· * ·) a b

/-- Matrix multiplication of two rank-2 tensors: `(m, k) × (k, n) → (m, n)`. -/
def Tensor.matmul? (a b : Tensor) : Except String Tensor :=
  match a.shape.dims, b.shape.dims with
  | [m, k], [k2, n] =>
    if k = k2 then
      -- shortcut: trusts the shape invariant, as in transpose2D?.
      let data := Id.run do
        let mut out : Array Float := Array.mkEmpty (m * n)
        for i in [0:m] do
          for j in [0:n] do
            let mut s : Float := 0.0
            for p in [0:k] do
              s := s + a.data[i * k + p]! * b.data[p * n + j]!
            out := out.push s
        return out
      .ok ⟨⟨[m, n]⟩, data⟩
    else
      .error s!"matmul inner dimensions differ: {a.shape.dims} and {b.shape.dims}"
  | _, _ => .error s!"matmul needs two rank-2 tensors, got {a.shape.dims} and {b.shape.dims}"

/-- Sum of all elements. -/
def Tensor.sum (t : Tensor) : Float :=
  t.data.foldl (· + ·) 0.0

/-- Mean of all elements; errors on an empty tensor. -/
def Tensor.mean? (t : Tensor) : Except String Float :=
  if t.numel = 0 then
    .error "mean of an empty tensor"
  else
    .ok (t.sum / t.numel.toFloat)

/-- Softmax over the last axis, independently for each block of elements. -/
def Tensor.softmax? (t : Tensor) : Except String Tensor :=
  match t.shape.dims.reverse with
  | [] => .error "softmax needs at least one axis"
  | n :: _ =>
    if n = 0 then
      .error "softmax over an empty axis is undefined"
    else
      -- shortcut: trusts the shape invariant, so `numel` divides by the last axis exactly.
      let rows := t.numel / n
      let data := Id.run do
        let mut out : Array Float := Array.mkEmpty t.numel
        for r in [0:rows] do
          let base := r * n
          let mut mx := t.data[base]!
          for j in [1:n] do
            mx := max mx t.data[base + j]!
          let mut exps : Array Float := Array.mkEmpty n
          let mut denom : Float := 0.0
          for j in [0:n] do
            let e := Float.exp (t.data[base + j]! - mx)
            exps := exps.push e
            denom := denom + e
          for j in [0:n] do
            out := out.push (exps[j]! / denom)
        return out
      .ok ⟨t.shape, data⟩

end LeanJAX
