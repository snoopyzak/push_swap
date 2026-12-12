# push_swap

![Language](https://img.shields.io/badge/language-C-blue)
![School](https://img.shields.io/badge/1337-42%20Network-black)

Sorting a stack of integers with two stacks and a limited set of operations, using as few operations as possible.

## The challenge

You start with the numbers on stack **A** and an empty stack **B**. The only allowed moves are:

| Op | Effect |
| --- | --- |
| `sa` `sb` `ss` | swap the top two elements of A, B or both |
| `pa` `pb` | push the top of one stack onto the other |
| `ra` `rb` `rr` | rotate up: the first element becomes the last |
| `rra` `rrb` `rrr` | rotate down: the last element becomes the first |

The program prints the list of operations that sorts A in ascending order.

## Algorithm

- **3 and 5 numbers:** hard-coded optimal cases (at most 2 and 12 operations).
- **Larger inputs:** a **chunk-based** strategy:
  1. Each value is replaced by its rank in sorted order (index compression).
  2. Elements are pushed to B in index windows ("chunks"). Low indexes are rotated to the bottom of B, so B ends up roughly sorted in descending order.
  3. For each element, A is rotated in whichever direction (`ra` or `rra`) reaches the next element of the current chunk sooner.
  4. Finally, the largest element left in B is pushed back to A each time, rebuilding A in sorted order.

### Results (random inputs)

| Size | Operations | Grading threshold for full marks |
| --- | --- | --- |
| 100 | ~580 | < 700 |
| 500 | ~5100 | < 5500 |

## Build & run

```bash
make
./push_swap 3 2 5 1 4
ARG=$(shuf -i 1-1000 -n 100 | tr '\n' ' '); ./push_swap $ARG | wc -l
```

Invalid input (non-numbers, duplicates, values outside the `int` range) prints `Error` to stderr.

## Project structure

```
src/
├── parser/    # argument validation and stack construction
├── stack/     # linked-list stack helpers
├── moves/     # push, swap, rotate, reverse-rotate
└── sorting/   # small-case sorts + chunk sort
```

## What I learned

- Analysing an algorithm's cost when the "cost" is a count of operations, not CPU time
- Index compression and greedy choices for picking the cheaper rotation
- Validating input defensively (overflow, duplicates, malformed numbers)
