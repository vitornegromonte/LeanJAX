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

end LeanJAX
