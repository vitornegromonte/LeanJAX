```
██╗     ███████╗ █████╗ ███╗   ██╗     ██╗ █████╗ ██╗  ██╗
██║     ██╔════╝██╔══██╗████╗  ██║     ██║██╔══██╗╚██╗██╔╝
██║     █████╗  ███████║██╔██╗ ██║     ██║███████║ ╚███╔╝
██║     ██╔══╝  ██╔══██║██║╚██╗██║██   ██║██╔══██║ ██╔██╗
███████╗███████╗██║  ██║██║ ╚████║╚█████╔╝██║  ██║██╔╝ ██╗
╚══════╝╚══════╝╚═╝  ╚═╝╚═╝  ╚═══╝ ╚════╝ ╚═╝  ╚═╝╚═╝  ╚═╝
```

**A functional, shape-aware, progressively verified tensor framework in Lean 4, inspired by JAX.**

[![Lean Action CI](https://github.com/vitornegromonte/LeanJAX/actions/workflows/lean_action_ci.yml/badge.svg)](https://github.com/vitornegromonte/LeanJAX/actions/workflows/lean_action_ci.yml)

> **Status: early development.** The tensor core exists and is tested. Numerical operations
> beyond elementwise arithmetic, automatic differentiation, neural network layers and the
> Transformer are still on the roadmap.

## What is this?

LeanJAX explores what a numerical computing and machine learning framework looks like when
functional programming, dependent types and formal reasoning are first-class design
constraints instead of add-ons.

It borrows JAX's functional model and PyTorch's tensor-centric interface, and aims at a small,
understandable decoder-only language model as its end-to-end demonstration — not a production
runtime.

## Current state

Implemented in `LeanJAX/Basic.lean`:

| Area | API | Notes |
| --- | --- | --- |
| Shapes | `Shape`, `Shape.numel` | Scalar is the empty shape `[]` |
| Tensors | `Tensor`, `Tensor.numel` | Row-major `Array Float` + `List Nat` shape |
| Construction | `Tensor.ofArray?` | Validates element count against shape |
| Access | `Tensor.get?` | Bounds-checked |
| Reshaping | `Tensor.reshape?` | Preserves element count |
| Transposition | `Tensor.transpose2D?` | Rank-2 only |
| Elementwise | `Tensor.map`, `add?`, `sub?`, `mul?` | `add?`/`sub?`/`mul?` require equal shapes |
| Scalars | `Tensor.addScalar`, `Tensor.mulScalar` | Shape-preserving |

Everything else — matrix multiplication, reductions, softmax, autodiff, layers, attention,
the language model — is planned. Nothing here claims to be verified yet.

## Requirements

- [Lean 4](https://leanprover.github.io/) via [`elan`](https://github.com/leanprover/elan)
  (the exact version is pinned in `lean-toolchain`)
- Lake, which ships with Lean

No external dependencies are currently required.

## Build and run

```sh
lake build                      # build the library and executable
lake exe leanjax                # run the demo (prints a tensor)
lake env lean Tests/Tensor.lean # run the test suite (after lake build)
```

The tests are plain Lean `#guard` checks, so they print nothing when they pass.

## Usage

```lean
import LeanJAX

open LeanJAX

def main : IO Unit := do
  -- A 2x3 tensor, row-major.
  let t : Tensor := ⟨⟨[2, 3]⟩, #[1.0, 2.0, 3.0, 4.0, 5.0, 6.0]⟩

  match t.transpose2D? with
  | .ok transposed =>
    IO.println s!"{t.shape.dims} -> {transposed.shape.dims}"
    IO.println (repr transposed)
  | .error e => IO.eprintln e
```

Fallible operations return `Except String`, so shape errors are values rather than crashes:

```lean
match Tensor.ofArray? [2, 2] #[1.0, 2.0, 3.0] with
| .ok t => IO.println (repr t)
| .error e => IO.eprintln e  -- "shape [2, 2] needs 4 elements, got 3"
```

## Project layout

```
LeanJAX/
├── LeanJAX.lean        # library root, re-exports modules
├── LeanJAX/Basic.lean  # tensor core: shapes, construction, reshape, transpose, elementwise ops
├── Main.lean           # demo executable
├── Tests/Tensor.lean   # #guard-based tests for the tensor core
├── lakefile.toml       # Lake package definition
└── lean-toolchain      # pinned Lean version
```

## Design principles

- **Functional first.** Pure functions and immutable values; transformations are explicit.
- **Shape aware.** Shapes are tracked and validated. Dependent types may encode them later,
  but runtime validation is preferred where typing would add disproportionate complexity.
- **Correctness before performance.** Every operation documents its shape and numerical
  assumptions, and has tests.
- **Progressive verification.** Prove small, useful structural properties; never hide gaps
  with `sorry`, `admit` or axioms.
- **Minimalism.** A small coherent core, not a reimplementation of JAX or PyTorch.

## Roadmap

| Milestone | Deliverable | Status |
| --- | --- | --- |
| 1. Lean foundation | Tensor core, shapes, indexing | ✅ |
| 2. Numerical computing | Matmul, reductions, softmax, numerical tests | 🚧 |
| 3. Functional transforms & AD | Composition, reverse-mode autodiff, gradient checks | Planned |
| 4. Neural network primitives | Linear, embeddings, normalization, activations | Planned |
| 5. Transformer | Attention, causal masking, decoder blocks | Planned |
| 6. Tiny language model | Decoder-only model, next-token prediction | Planned |
| 7. Verification & refinement | Structural proofs, differential testing, API polish | Planned |

Detailed plans and engineering guidelines live in [`CLAUDE.md`](CLAUDE.md).

## Testing

Testing is mandatory. Planned levels of validation:

1. **Unit tests** for values, shapes, edge cases and invalid dimensions.
2. **Property tests** across input sizes.
3. **Differential tests** against PyTorch, with deterministic inputs and explicit tolerances.
4. **Gradient checks** against PyTorch and finite differences.
5. **Proof checking** of completed Lean proofs.

Today, `Tests/Tensor.lean` covers construction, reshape, transpose, elementwise arithmetic,
scalar operations and shape-mismatch errors.

## Non-goals

GPU support, distributed training, production inference and large-scale model execution are
out of scope. The target is a minimal, understandable, executable Transformer.

## License

No license has been chosen yet.
