# Operators and Precedence

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> operators in c++
> these include unary- 1 operend Binary- 2 operend ternary - 3 operend
> Arihtmetic operand eg +,-,\*,/,%
> [++,--] -preincriment and postincrement
> ++a -preincrement --a - predecriment
> a++ -postincrement a-- -postdecriment
>
> Relational operator >,<,= etc
>
> logical operators
> logical AND-&& OR-|| NOT-!
> These perform short circuit evaluation
>
> Bitwise & ~ ^ << >> |
> expression operator
> condition operator
>
> Operator Precedence and Associativity
> relationship to maths BODMAS and the sequience followed while solving these problems

## Technical Correction

- The operator categories are usually called unary, binary, and ternary, referring to the number of operands. The conditional operator `?:` is C++'s ternary operator; “condition operator” is not its usual name.
- `=` assigns a value; `==` tests equality. Relational comparisons include `<`, `>`, `<=`, and `>=`; equality comparisons are `==` and `!=`.
- `++` and `--` each have prefix and postfix forms. Prefix changes the operand and yields the changed value; postfix yields the old value and then changes the operand. Avoid applying them more than once to the same object in a single expression.
- Built-in logical `&&` and `||` short-circuit, while bitwise `&`, `|`, and `^` operate on integral values and do not short-circuit. The bitwise operators are distinct from logical operators.
- Precedence determines how an expression is grouped; associativity resolves grouping between operators at the same precedence. Neither tells you the order in which operands are evaluated. Parentheses are useful for making intended grouping explicit.

## Additional Context

The companion [operators.cpp](../../operators.cpp) contains exploratory examples for arithmetic, increment/decrement, comparisons, logical operations, bitwise operations, casts, the conditional operator, and `sizeof`. Much of the material is commented out; treat it as a scratch experiment rather than a complete, ready-to-run tutorial.

The journal's precedence example evaluates as follows:

```cpp
int a;
a = 2 + 3 | 12 / 6 - 1 << 1 && 6 % 7 / 3 * 5;
```

The arithmetic and shift operations group before bitwise OR, and logical AND is applied afterward. Integer division truncates: `12 / 6` is `2`, while `6 % 7 / 3 * 5` is evaluated left to right as `6 / 3 * 5`, giving `10`. Thus the expression reduces to `(5 | (1 << 1)) && 10`, then `7 && 10`, whose result is `true` (`1` when stored in `int`).

The expression in the original journal uses the terms “BODMAS” and sequence; C++ specifies grouping through its operator grammar. For example, multiplication, division, and remainder bind more tightly than addition and subtraction, shifts bind less tightly than addition but more tightly than bitwise OR, and bitwise OR binds more tightly than logical AND.

## Related Topics

- [Input and output](input-and-output.md) — stream `<<` and `>>` operators have input/output uses.
- [Data types and integer modifiers](data-types-and-integer-modifiers.md) — bitwise operators operate on integral operands.

## References

- [cppreference: C++ operator precedence](https://en.cppreference.com/w/cpp/language/operator_precedence)
- [cppreference: Arithmetic and bitwise operators](https://en.cppreference.com/w/cpp/language/operator_arithmetic)
- [cppreference: Logical operators](https://en.cppreference.com/w/cpp/language/operator_logical)
