# Data Types and Integer Modifiers

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> Data Types in C++
> they can be grouped into 3:
> -primary,derived and user_defined
> data modifier: signed,unsigned,short and long
>
> when assigning for example short int; we can use or assign signed and unsigned

## Technical Correction

The three-way grouping is a common introductory classification, but it is not the complete standard terminology for C++ types. C++ distinguishes fundamental types, compound types, and user-defined class, enumeration, and other types. “Derived type” is also used for types formed from other types, such as pointers, references, and arrays.

`signed`, `unsigned`, `short`, and `long` are type specifiers/modifiers used in declarations, not values assigned to a variable. For example, `unsigned short int count = 56;` declares a variable of an unsigned short integer type. The exact size and range depend on the implementation, subject to minimum requirements in the C++ standard; `long` does not mean the same fixed size on every platform.

## Additional Context

Common integer declarations from the companion [interger.cpp](../../interger.cpp) experiment include:

```cpp
unsigned short ushort_int = 56;
signed short signed_short = -6;
int a = 99916543;
long int long_int = 456789;
long long int ll_int = 9991654321;
```

`short int` and `short` name the same type; similarly, `long int` and `long` name the same type. `signed` is the default for ordinary integer types when signedness is not specified (except that plain `char` has implementation-defined signedness). `unsigned` represents non-negative values in the type's range.

### Note about the experiment's `int8_t`

The source also uses `int8_t`. If this exact-width type is available, it is declared by `<cstdint>`; add `#include <cstdint>` rather than relying on another header to include it indirectly. An 8-bit integer alias is not guaranteed to exist on every implementation. Also, streaming an `int8_t` may display it as a character because it is commonly an alias of `signed char`; cast it to an integer type to display its numeric value.

## Related Topics

- [Constants and variables](constants-and-variables.md)
- [Keywords and identifiers](keywords-and-identifiers.md)

## References

- [cppreference: Fundamental types](https://en.cppreference.com/w/cpp/language/types)
- [cppreference: `std::int8_t` and integer type utilities](https://en.cppreference.com/w/cpp/types/integer)
- [cppreference: `sizeof`](https://en.cppreference.com/w/cpp/language/sizeof)
