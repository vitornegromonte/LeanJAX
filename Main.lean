import LeanJAX

open LeanJAX

def main : IO Unit :=
  match Tensor.ofArray? [2, 2] #[1.0, 2.0, 3.0, 4.0] with
  | .ok t => IO.println (repr t)
  | .error e => IO.eprintln e
