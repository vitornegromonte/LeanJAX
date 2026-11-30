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

end LeanJAX
