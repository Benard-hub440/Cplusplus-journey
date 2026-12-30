# Control Flow

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> control Structures in c++
> selection control statements if,if-else,else-if,nested if,switch
> iterative control structures for while do-while
> sequential is by default while we write code
>
> if else statements
> else if conditions
> Nested if && Nested if else
>
> Switch Case in C++
>
> Loops in C++
> what we have in a loop:
> -Initialization
> -condition/termination condition
> -update
>
> reqeuires an entry control and exit control
> a)for loop:
> for (expression1, exppression2,expression3)
>
> for(int i=1, i<=10, i++ )
> {
> cout<<i<<endl;
> <<cout<<"end of the loop"<<endl;
> }
>
> while loop in c++
>
> qns : for example in this loop
> int i;
>
> while (i=1)
> {
> cout<<i;
> i++;
> }
> cout<<"Out of loop";
> the loop shall be an infinite loop as will be assigning i =1 all the time
> This is not equal to i==1
>
> do-while loop
> this is an EXIT-controlled loop
> structure of a do-while loop
> do
> {
> statement block
> while(condition);
> }
> do-whileloop
> #include <iostream></iostream>
>
> using namespace std;
>
> int main()
> {
> int i = 0;
>
> do
> {
> cout << "Hi Benard" << endl;
> } while (i > 0);
>
> cout << "Out of loop" << endl;
>
> return 0;
>
> }
>
> versus while loop
> #include <iostream></iostream>
>
> using namespace std;
>
> int main()
> {
> int i = 0;
>
> while (i > 0)
> {
> cout << "Hi Benard" << endl;
> }
>
> cout << "Out of loop" << endl;
>
> return 0;
>
> }
>
> Range-based loop in c++
> general declaration
> for(range declaration : range-expression)
> {
>
> }
>
> break statements
> breaks are used between loop and switch statements
> used in simple loop, Nested loop and infinite loop
>
> continue statement
> used to skip some statement in a loop
> Does not break out of the loop like in c++
>
> infinite_loop in c++
> loop has no termination condition
> loop has terminating condition that cannot be met
> loop has a condition that instructs it to start overloading
>
> Nested loop
> can be used to represent 3D output

## Technical Correction

- In ordinary execution, statements run in sequence unless a control-flow statement changes which statement runs next. Selection statements such as `if` and `switch` choose a path; iteration statements such as `for`, `while`, and `do-while` repeat a body according to a condition.
- A semicolon immediately after an `if` condition is a complete empty statement. The first commented example in [if\_.cpp](../../if_.cpp) has `if ((money >= 1000) && (age > 15));`, so its following block is not controlled by that `if` and runs unconditionally if the code is uncommented.
- In the `switch` example in [switchcase.cpp](../../switchcase.cpp), each `break` exits the `switch` after its matching case. Without a `break` or another control transfer, execution can continue into the next case (fall through).
- The three parts of a traditional `for` loop are separated by semicolons, not commas: `for (initialization; condition; update)`. The initialization happens once, the condition is checked before each iteration, and the update runs after the body (including after a `continue`).
- The written `for(int i=1, i<=10, i++ )` is not valid syntax for the intended loop: it uses commas where the header needs semicolons, and the initializer is not a valid declaration as written. The `<<cout` line is also not a valid output statement; the stream should appear before the insertion operator, as in `std::cout << ...`.
- `for` and `while` check their conditions before entering each iteration (entry-controlled). A `do-while` checks its condition after executing the body (exit-controlled). A loop does not require both kinds of control; omitting a `for` condition makes it behave as an always-true condition unless the loop exits another way.
- In C++, `=` is assignment and `==` is equality comparison. The journal's `while (i=1)` assigns `1` to `i`, and the assignment expression is contextually converted to `true`, so the loop is infinite unless something inside it exits or changes the control flow. Although `int i;` is initially uninitialized, the assignment in the condition writes to it before its value is read, so that declaration is not itself a problem in this example.
- The correct `do-while` syntax places the condition after the closing brace and requires a semicolon: `do { statement-block } while (condition);`. The journal's structural sketch accidentally puts `while(condition);` inside the opening body section.
- `do-while` checks the condition after executing the body, so the body runs once even if the condition is false initially. The comparison example with `i == 0` prints once; in contrast, `while (i > 0)` checks first and prints nothing for `i == 0`.
- The [do-while-sentinel-sum.cpp](../../examples/loops/do-while-sentinel-sum.cpp) exercise sums entered non-negative numbers and stops on the first negative number. The negative sentinel is tested by the condition but is not added because the `if (number >= 0)` guard runs before the condition is checked.
- The commented area example in [do_while-loop.cpp](../../do_while-loop.cpp) never reads `c` and prints `c` without assigning it a continuation choice, so `c` would be uninitialized. For a continuation loop, initialize `c` and read it after each calculation, or use a clear input-validation approach.
- The active calculator in [do_while-loop.cpp](../../do_while-loop.cpp) handles division by zero, but it does not check whether reading the menu choice or operands succeeded. If numeric input fails, the stream remains in a failed state and the program may use values that were not successfully read.
- The [while_loop.cpp](../../while_loop.cpp) experiment uses `bool flag` to repeat until the user enters a number strictly outside the invalid range `n <= 2 || n >= 7`. The accepted range described by that condition is `n > 2 && n < 7` (strictly between 2 and 7).
- `break` exits the nearest enclosing loop or `switch`; in nested loops it does not automatically exit every loop. `continue` does not terminate the loop: it skips the rest of the current iteration of the nearest enclosing loop. In a traditional `for` loop, the update expression still runs after `continue`, then the condition is checked again.
- An infinite loop is one whose execution does not reach its normal termination condition. It may have no condition (for example, `for (;;)`), a condition that stays true, or a condition that never becomes false. The phrase “start overloading” in the journal is not standard terminology for loop behavior.
- A nested loop can be used to visit combinations of values, grids, or multidimensional data. It does not by itself represent 3D output; the result depends on what the loops print or compute.

## Additional Context

The active example in [if\_.cpp](../../if_.cpp) uses an `if`/`else if`/`else` chain to select a message based on the entered amount. Conditions are tested in order; only the first matching branch is selected.

The active example in [switchcase.cpp](../../switchcase.cpp) uses a `switch` on a character to choose addition, subtraction, or the invalid-operator message. Its earlier menu example is preserved as a comment in that source file. These files are small companion experiments, not a complete treatment of every selection or iteration statement listed in the journal.

The companion [for_loop.cpp](../../for_loop.cpp) explores a counter, two loop variables, conditions, and updates. Its active code has two definitions of `main`, so the file cannot be compiled as one program until one of those active entry-point definitions is removed or the examples are split into separate source files. The file also has useful loop experiments beyond the short journal excerpt; the original journal's example above is retained independently.

The following examples are preserved from that source and formatted for readability. They are separate examples, not one program to paste together.

```cpp
int number;
std::cout << "Enter the number to iterate through" << std::endl;
std::cin >> number;

for (; number <= 10; number++)
{
	std::cout << number << std::endl;
}
```

This loop leaves initialization empty because `number` is read before the loop. It counts upward through 10 only when the entered value is at most 10.

```cpp
int i, j;
for (i = 1, j = 0; i <= 5, j < 3; i++, j++)
{
	std::cout << i << j << std::endl;
}
```

In this experiment, the comma in the condition is the comma operator: `i <= 5` is evaluated and discarded, then `j < 3` decides whether the loop continues. If the intention was to require both limits, write `i <= 5 && j < 3` instead. The commas in the initializer and update clauses here are also comma operators; commas in a declaration such as `for (int i = 1, j = 0; ...)` separate declarators.

The active two-variable example initializes `j` to `9` in its declaration and then resets it to `0` in the loop initializer. With these counters increasing together, its condition using `||` keeps the loop going while either comparison is true:

```cpp
int i, j = 9;
for (i = 1, j = 0; i <= 40 || j < 10; i++, ++j)
{
	std::cout << "i=" << i << "j=" << j << std::endl;
}
```

The exercise in the same file sums the odd integers from 1 through 15:

```cpp
int sum = 0;

for (int i = 1; i <= 15; i += 2)
{
	sum += i;
}

std::cout << "Sum of odd integers from 1 to 15: " << sum << std::endl;
```

It produces `64`. These excerpts preserve the source examples' logic; surrounding `main` functions and headers are omitted so each loop remains easy to focus on.

Here is a valid form of the apparent counting-loop example. The message is after the loop so it prints once; if it is placed inside the braces, it prints on each iteration:

```cpp
#include <iostream>

int main()
{
	for (int i = 1; i <= 10; ++i)
	{
		std::cout << i << '\n';
	}

	std::cout << "end of the loop\n";
}
```

This is an additional corrected example, not a replacement for the original snippet.

A `while` loop is useful when the condition should be checked before the body is run. For example:

```cpp
int i = 0;

while (i < 3)
{
    std::cout << i << '\n';
    ++i;
}
```

A `do-while` loop runs the body once before testing the condition:

```cpp
int i = 0;

do
{
    std::cout << "This prints once" << '\n';
} while (i > 0);
```

The companion [while_loop.cpp](../../while_loop.cpp) uses a `bool` flag for input validation. It repeats while `flag` remains false, then sets `flag` to true after an accepted number is entered.

The separate [do-while-sentinel-sum.cpp](../../examples/loops/do-while-sentinel-sum.cpp) demonstrates the journal's sentinel-sum pattern:

```cpp
    int number;
int add = 0;

do
{
    std::cout << "Enter number to add: " << std::endl;
    std::cin >> number;
    if (number >= 0)
    {
        add += number;
    }
} while (number >= 0);

std::cout << "Great the sum is " << add << std::endl;
```

This pattern accepts at least one number and stops when a negative sentinel is entered. It also keeps the sentinel separate from the accumulated sum.

The active [do_while-loop.cpp](../../do_while-loop.cpp) is now a menu calculator. Its `do-while` repeats the menu, `break` exits when the user chooses `q` or `Q`, and the division branch checks for a zero divisor.

### Range-based `for`

The original vector experiment is preserved in [range-based-loop-original.cpp](../../examples/loops/range-based-loop-original.cpp). It iterates over a vector and prints values divisible by 3 or 5. The formatted [range-for-filter.cpp](../../examples/loops/range-for-filter.cpp) uses a read-only loop variable because the example only examines each value:

```cpp
for (const int number : numbers)
{
    if (number % 3 == 0 || number % 5 == 0)
    {
        std::cout << number << '\n';
    }
}
```

This is a cleaned-up companion example; it does not replace the original.

### `break` in loops and `switch`

The standalone examples are grouped by use:

- [Break from a `for` loop](../../examples/loops/break-in-for.cpp) stops when the counter reaches 6.
- [Break from a sentinel loop](../../examples/loops/break-sentinel-sum.cpp) stops reading when a negative number is entered.
- [Break from a nested loop](../../examples/loops/break-in-nested-loop.cpp) exits the inner loop when `j` reaches 3; the outer loop then continues.

Browse [all loop examples](../../examples/loops/README.md) for the complete set.

### `continue` and nested-loop exercise

The [break_continue.cpp](../../break_continue.cpp) experiment includes a `for` loop that skips the value `2` with `continue`. Its output is `0`, `1`, `3`, `4`, and `5`, each on its own line. Because this is a `for` loop, its increment still occurs after the skipped iteration.

The same file also contains an active nested-loop exercise that multiplies pairs of values in an array and accumulates their products. Its inner-loop initializer is currently `int j = j + 1`, which reads `j` before it has been initialized; that is undefined behavior. For each unordered pair of distinct elements, initialize the inner counter from the already initialized outer counter instead:

```cpp
int data[] = {10, 1, 3, -4, 7, 5};
int total = 0;

for (int i = 0; i < 6; ++i)
{
    for (int j = i + 1; j < 6; ++j)
    {
        total += data[i] * data[j];
    }
}

std::cout << total;
```

This corrected version visits each pair once and produces `142`. It is shown separately for explanation; the original experiment is preserved. The source file also contains multiple active `main` definitions, so it must be split into separate examples or have one entry point disabled before it can be compiled as a single program.

## Related Topics

- [Operators and precedence](operators.md) — comparison and logical operators can form loop conditions.
- [Input and output](input-and-output.md) — the loop experiments read values from `std::cin` and print with `std::cout`.
- [Arrays](arrays.md) — loops can traverse an array or examine pairs of its elements.

## References

- [cppreference: Statements](https://en.cppreference.com/w/cpp/language/statements)
- [cppreference: `while` loop](https://en.cppreference.com/w/cpp/language/while)
- [cppreference: `do-while` loop](https://en.cppreference.com/w/cpp/language/do)
- [cppreference: `for` loop](https://en.cppreference.com/w/cpp/language/for)
- [cppreference: Assignment and equality operators](https://en.cppreference.com/w/cpp/language/operator_assignment)
- [cppreference: Range-based `for` loop](https://en.cppreference.com/w/cpp/language/range-for)
- [cppreference: `break` statement](https://en.cppreference.com/w/cpp/language/break)
