import LeanJAX.Basic

open LeanJAX

#guard (Shape.numel ⟨[2, 3]⟩) == 6
#guard (Shape.numel ⟨[]⟩) == 1
#guard (Tensor.ofArray? [2, 2] #[1.0, 2.0, 3.0, 4.0]).isOk
#guard !(Tensor.ofArray? [2, 2] #[1.0]).isOk
#guard (Tensor.ofArray? [0, 3] #[]).isOk
#guard match Tensor.ofArray? [2, 2] #[1.0, 2.0, 3.0, 4.0] with
  | .ok t => t.get? 3 == some 4.0 && t.get? 4 == none
  | .error _ => false

private def t23 : Tensor := ⟨⟨[2, 3]⟩, #[1.0, 2.0, 3.0, 4.0, 5.0, 6.0]⟩
private def t6 : Tensor := ⟨⟨[6]⟩, #[1.0, 2.0, 3.0, 4.0, 5.0, 6.0]⟩
private def t1 : Tensor := ⟨⟨[3]⟩, #[1.0, 2.0, 3.0]⟩

#guard match Tensor.reshape? t23 [3, 2] with
  | .ok t => t.shape.dims == [3, 2] && t.data == t23.data
  | .error _ => false
#guard !(Tensor.reshape? t23 [4]).isOk
#guard match Tensor.reshape? t6 [2, 3] with
  | .ok t =>
    match Tensor.reshape? t [6] with
    | .ok u => u.data == t6.data
    | .error _ => false
  | .error _ => false

#guard match Tensor.transpose2D? t23 with
  | .ok t => t.shape.dims == [3, 2] && t.data == #[1.0, 4.0, 2.0, 5.0, 3.0, 6.0]
  | .error _ => false
#guard match Tensor.transpose2D? t23 with
  | .ok t =>
    match Tensor.transpose2D? t with
    | .ok u => u.shape.dims == t23.shape.dims && u.data == t23.data
    | .error _ => false
  | .error _ => false
#guard !(Tensor.transpose2D? t1).isOk
