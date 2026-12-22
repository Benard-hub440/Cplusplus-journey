# Keywords and Identifiers

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> Keywords and Identifiers
> Identifiers sequence of chars that will call an namespace
> keywords are already defined eg not, or, and_or
> there is a list of predefined Identifiers for example cin,cout,include,main and many others

## Technical Correction

- An identifier is a name used for a program entity, such as a variable, function, class, or namespace. It does not itself “call” a namespace. A qualified name such as `ns1::sort` uses `::` to specify which namespace's name is meant.
- `not` and `or` are alternative spellings of the logical operators `!` and `||`; they are C++ keywords. `and_or` is not a C++ keyword. C++ does have `and_eq` as the alternative spelling for `&=`.
- `cin` and `cout` are standard-library names (specifically `std::cin` and `std::cout`), not keywords. `include` is the name used in an `#include` preprocessing directive, not a C++ keyword. `main` is a special function name in a hosted program, not a keyword.

## Additional Context

Keywords have meanings reserved by the language, so they cannot ordinarily be chosen as names for variables or functions. Identifiers are chosen by the programmer and must follow C++ naming rules.

The companion experiment [keyword_identifier.cpp](../../keyword_identifier.cpp) declares a local variable named `main` inside the program's actual `main` function. That local name is distinct from the global entry-point function; it is legal in block scope, though confusing and best avoided. The experiment illustrates that `main` is not a keyword.

## Related Topics

- [Program structure and namespaces](program-structure-and-namespaces.md)
- [Data types and integer modifiers](data-types-and-integer-modifiers.md)

## References

- [cppreference: Identifiers](https://en.cppreference.com/w/cpp/language/identifiers)
- [cppreference: Keywords](https://en.cppreference.com/w/cpp/keyword)
- [cppreference: Alternative operator representations](https://en.cppreference.com/w/cpp/language/operator_alternative)
- [cppreference: Namespaces](https://en.cppreference.com/w/cpp/language/namespace)
