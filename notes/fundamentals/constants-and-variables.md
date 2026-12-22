# Constants and Variables

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> Constant & Variables
> constants ere fixed values
> -integers
> -real/floating Point
> -chars
> -strings
> declaring - const int a = 10;
> variables on the otherhand can change
> eg int a = 10;

## Technical Correction

The list mixes kinds of values with C++ types. Integer and floating-point are categories of built-in types; a character literal and a string literal have their own language rules. In particular, a string literal such as `"hello"` is an array of `const char` elements, not a separate fundamental `string` type. C++ also provides the library type `std::string` (declared by `<string>`).

## Additional Context

`const int a = 10;` declares an integer object that cannot be modified through `a`. `int a = 10;` declares a modifiable integer object. `const` does not by itself always mean a value is known at compile time; `constexpr` is used when a compile-time constant expression is required.

The existing [constvar.cpp](../../constvar.cpp) example demonstrates a `const int` and prints it. Its `main` reaches the end without an explicit return statement, which is valid and means it returns zero.

## Related Topics

- [Data types and integer modifiers](data-types-and-integer-modifiers.md)
- [Program structure and namespaces](program-structure-and-namespaces.md)

## References

- [cppreference: `const` and `volatile`](https://en.cppreference.com/w/cpp/language/cv)
- [cppreference: Fundamental types](https://en.cppreference.com/w/cpp/language/types)
- [cppreference: `std::basic_string`](https://en.cppreference.com/w/cpp/string/basic_string)
