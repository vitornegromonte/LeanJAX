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
