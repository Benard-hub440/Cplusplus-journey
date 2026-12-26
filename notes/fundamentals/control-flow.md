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

## Technical Correction

- In ordinary execution, statements run in sequence unless a control-flow statement changes which statement runs next. Selection statements such as `if` and `switch` choose a path; iteration statements such as `for`, `while`, and `do-while` repeat a body according to a condition.
- A semicolon immediately after an `if` condition is a complete empty statement. The first commented example in [if\_.cpp](../../if_.cpp) has `if ((money >= 1000) && (age > 15));`, so its following block is not controlled by that `if` and runs unconditionally if the code is uncommented.
- In the `switch` example in [switchcase.cpp](../../switchcase.cpp), each `break` exits the `switch` after its matching case. Without a `break` or another control transfer, execution can continue into the next case (fall through).
- The three parts of a traditional `for` loop are separated by semicolons, not commas: `for (initialization; condition; update)`. The initialization happens once, the condition is checked before each iteration, and the update runs after the body (including after a `continue`).
- The written `for(int i=1, i<=10, i++ )` is not valid syntax for the intended loop: it uses commas where the header needs semicolons, and the initializer is not a valid declaration as written. The `<<cout` line is also not a valid output statement; the stream should appear before the insertion operator, as in `std::cout << ...`.
- `for` and `while` check their conditions before entering each iteration (entry-controlled). A `do-while` checks its condition after executing the body (exit-controlled). A loop does not require both kinds of control; omitting a `for` condition makes it behave as an always-true condition unless the loop exits another way.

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

## Related Topics

- [Operators and precedence](operators.md) — comparison and logical operators can form conditions.
- [Input and output](input-and-output.md) — the experiments read values from `std::cin` and print messages with `std::cout`.

## References

- [cppreference: Statements](https://en.cppreference.com/w/cpp/language/statements)
- [cppreference: `if` statement](https://en.cppreference.com/w/cpp/language/if)
- [cppreference: `switch` statement](https://en.cppreference.com/w/cpp/language/switch)
- [cppreference: `for` loop](https://en.cppreference.com/w/cpp/language/for)
- [cppreference: Comma operator](https://en.cppreference.com/w/cpp/language/operator_other#Built-in_comma_operator)
