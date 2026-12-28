# Loop examples

These are small, standalone C++ programs grouped by the loop concept they demonstrate. Compile one `.cpp` file at a time; each file has its own `main()`.

## Traditional `for` loops

- [for-counting.cpp](for-counting.cpp) — count upward using an input starting value.
- [for-multiple-counters.cpp](for-multiple-counters.cpp) — experiment with two counters and a comma expression in the condition.
- [for-two-counter-or.cpp](for-two-counter-or.cpp) — combine two counter conditions with logical OR.
- [for-sum-odds.cpp](for-sum-odds.cpp) — sum odd integers from 1 through 15.

## Range-based `for`

- [range-based-loop-original.cpp](range-based-loop-original.cpp) — original vector-filter experiment relocated from `.vscode/`, preserving its logic and comments.
- [range-for-filter.cpp](range-for-filter.cpp) — formatted example using a read-only loop variable.

## `while` loops

- [while-input-validation.cpp](while-input-validation.cpp) — repeat until a number strictly between 2 and 7 is entered.

## `do-while` loops

- [do-while-sentinel-sum.cpp](do-while-sentinel-sum.cpp) — sum non-negative inputs until a negative sentinel.
- [do-while-calculator.cpp](do-while-calculator.cpp) — repeat a simple menu calculator until the user quits.

## `break`

- [break-in-for.cpp](break-in-for.cpp) — stop a counting loop at a target value.
- [break-sentinel-sum.cpp](break-sentinel-sum.cpp) — exit an input loop when a negative number is entered.
- [break-in-nested-loop.cpp](break-in-nested-loop.cpp) — show that `break` exits the nearest loop only.

For the learner's progression, original journal extracts, technical corrections, and related explanations, see [Control Flow](../../notes/fundamentals/control-flow.md) and the [knowledge-base index](../../notes/README.md).
