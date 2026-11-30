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

private def a22 : Tensor := ⟨⟨[2, 2]⟩, #[1.0, 2.0, 3.0, 4.0]⟩
private def b22 : Tensor := ⟨⟨[2, 2]⟩, #[10.0, 20.0, 30.0, 40.0]⟩

#guard match Tensor.add? a22 b22 with
  | .ok t => t.shape.dims == [2, 2] && t.data == #[11.0, 22.0, 33.0, 44.0]
  | .error _ => false
#guard match Tensor.sub? b22 a22 with
  | .ok t => t.data == #[9.0, 18.0, 27.0, 36.0]
  | .error _ => false
#guard match Tensor.mul? a22 b22 with
  | .ok t => t.data == #[10.0, 40.0, 90.0, 160.0]
  | .error _ => false
#guard !(Tensor.add? a22 t23).isOk
#guard (a22.addScalar 1.0).data == #[2.0, 3.0, 4.0, 5.0]
#guard (a22.mulScalar 2.0).data == #[2.0, 4.0, 6.0, 8.0]
#guard (a22.mulScalar 2.0).shape.dims == [2, 2]

private def b32 : Tensor := ⟨⟨[3, 2]⟩, #[7.0, 8.0, 9.0, 10.0, 11.0, 12.0]⟩
private def i22 : Tensor := ⟨⟨[2, 2]⟩, #[1.0, 0.0, 0.0, 1.0]⟩

#guard match Tensor.matmul? t23 b32 with
  | .ok t => t.shape.dims == [2, 2] && t.data == #[58.0, 64.0, 139.0, 154.0]
  | .error _ => false
#guard match Tensor.matmul? i22 a22 with
  | .ok t => t.data == a22.data
  | .error _ => false
#guard !(Tensor.matmul? t23 a22).isOk
#guard !(Tensor.matmul? t1 t1).isOk

private def close (a b : Float) : Bool :=
  (a - b).abs < 0.000001

#guard a22.sum == 10.0
#guard match a22.mean? with
  | .ok x => x == 2.5
  | .error _ => false
#guard !(⟨⟨[0]⟩, #[]⟩ : Tensor).mean?.isOk

#guard match Tensor.softmax? (⟨⟨[2, 2]⟩, #[0.0, 0.0, 0.0, 0.0]⟩ : Tensor) with
  | .ok t => t.shape.dims == [2, 2] && t.data == #[0.5, 0.5, 0.5, 0.5]
  | .error _ => false
#guard match Tensor.softmax? (⟨⟨[2]⟩, #[1000.0, 1000.0]⟩ : Tensor) with
  | .ok t => t.data == #[0.5, 0.5]
  | .error _ => false
#guard match Tensor.softmax? (⟨⟨[3]⟩, #[1.0, 2.0, 3.0]⟩ : Tensor) with
  | .ok t => close (t.data.foldl (fun acc x => acc + x) 0.0) 1.0
  | .error _ => false
#guard match Tensor.softmax? t23 with
  | .ok t => t.shape.dims == [2, 3]
  | .error _ => false
#guard !(Tensor.softmax? (⟨⟨[2, 0]⟩, #[]⟩ : Tensor)).isOk
#guard !(Tensor.softmax? (⟨⟨[]⟩, #[1.0]⟩ : Tensor)).isOk
