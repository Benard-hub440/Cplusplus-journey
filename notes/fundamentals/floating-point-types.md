# Floating-Point Types

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> float
> float = 4 bytes
> what is a flow data type basically any number with a decimal eg 3.2f note always ended with an f.
> float has 6 digits of precision uless specified by the user
> we can use double to print more than 15 digits
> double takes - 8bytes
> long double takes - 12 bytes and is set to 18 digits

## Technical Correction

- The sizes of `float`, `double`, and `long double` are implementation-dependent. `float` is commonly 4 bytes and `double` commonly 8, but those sizes are not guaranteed by the language. `long double` can have the same representation as `double` on some systems; it is not guaranteed to be 12 bytes.
- The `f` suffix is needed to make a floating-point literal have type `float`, for example `3.2f`; it is not required on every floating-point literal. Without a suffix, a floating-point literal such as `3.2` has type `double`.
- Precision is not a fixed count of decimal digits that can be changed by the user. Floating-point types have finite precision, and their decimal precision varies by implementation and value. `std::setprecision` controls stream formatting (significant digits by default); it does not increase the value's stored precision.
- `double` does not simply “print more than 15 digits.” It commonly provides about 15–17 significant decimal digits, while the exact guarantees are expressed by numeric limits.

## Additional Context

The companion [float\_.cpp](../../float_.cpp) declares a `float`, `double`, and `long double`, then sets output precision to 17 before printing the latter two. The `float` print statement is commented out, so the experiment currently does not display `x`. The long literal's `L` suffix selects `long double`.

### Existing experiment

Formatted from [float\_.cpp](../../float_.cpp); its values and behavior are unchanged:

```cpp
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	float x = 3456.123109654f;
	double a = 9.1234567891234567890;
	long double aa = 999.12345678901234567890123456789L;

	cout << setprecision(17);
	cout << "double a=" << a << endl;

	cout << "long double aa=" << aa << endl;

	// cout << "float x=" << x << endl;

	return 0;
}
```

## Related Topics

- [Data types and integer modifiers](data-types-and-integer-modifiers.md)
- [Character types](character-types.md)

## References

- [cppreference: Fundamental types](https://en.cppreference.com/w/cpp/language/types)
- [cppreference: Floating-point literal](https://en.cppreference.com/w/cpp/language/floating_literal)
- [cppreference: `std::setprecision`](https://en.cppreference.com/w/cpp/io/manip/setprecision)
- [cppreference: `std::numeric_limits`](https://en.cppreference.com/w/cpp/types/numeric_limits)
