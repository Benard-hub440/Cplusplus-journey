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

## Technical Correction

- In ordinary execution, statements run in sequence unless a control-flow statement changes which statement runs next. Selection statements such as `if` and `switch` choose a path; iteration statements such as `for`, `while`, and `do-while` repeat a body according to a condition.
- A semicolon immediately after an `if` condition is a complete empty statement. The first commented example in [if\_.cpp](../../if_.cpp) has `if ((money >= 1000) && (age > 15));`, so its following block is not controlled by that `if` and runs unconditionally if the code is uncommented.
- In the `switch` example in [switchcase.cpp](../../switchcase.cpp), each `break` exits the `switch` after its matching case. Without a `break` or another control transfer, execution can continue into the next case (fall through).

## Additional Context

The active example in [if\_.cpp](../../if_.cpp) uses an `if`/`else if`/`else` chain to select a message based on the entered amount. Conditions are tested in order; only the first matching branch is selected.

The active example in [switchcase.cpp](../../switchcase.cpp) uses a `switch` on a character to choose addition, subtraction, or the invalid-operator message. Its earlier menu example is preserved as a comment in that source file. These files are small companion experiments, not a complete treatment of every selection or iteration statement listed in the journal.

## Related Topics

- [Operators and precedence](operators.md) — comparison and logical operators can form conditions.
- [Input and output](input-and-output.md) — the experiments read values from `std::cin` and print messages with `std::cout`.

## References

- [cppreference: Statements](https://en.cppreference.com/w/cpp/language/statements)
- [cppreference: `if` statement](https://en.cppreference.com/w/cpp/language/if)
- [cppreference: `switch` statement](https://en.cppreference.com/w/cpp/language/switch)
