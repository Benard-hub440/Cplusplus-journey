# Character Types

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> character Datatypes
> unsigned chars 0-255
> signed chars - 128
> Uses ASCII to store characters in a computer memory when converted to binaryor integer
>
> wchart data types in C++
> mainly used in international languages eg Russian,Japanese etc
> these can take either 2 bytes or 4 bytes
> for these we use the character encoding code not the ASCII

## Technical Correction

- The range `0–255` applies to an 8-bit `unsigned char`, not every possible `unsigned char` on every implementation. `signed char` is not limited to `-128`; on a typical 8-bit implementation its range is `-128` through `127`.
- C++ does not require ordinary `char` values to use ASCII. The execution character set and the signedness of plain `char` are implementation-dependent. Converting a character to an integer exposes its character-code value in that implementation's encoding, which is ASCII-compatible on many common systems but is not universally ASCII.
- `wchar_t` is a distinct wide-character type, but its size and representation are implementation-dependent. It is commonly 2 or 4 bytes, not guaranteed to be either size. Wide characters are not a universal solution for international text; modern text processing commonly uses UTF-8 (often stored in `std::string`) and purpose-built Unicode libraries where needed.
- The phrase “character encoding code” is too vague to identify a specific encoding. `wchar_t` does not guarantee a particular Unicode encoding or that one value corresponds to one complete user-perceived character.

## Additional Context

The [char_DT.cpp](../../char_DT.cpp) experiment assigns `'z'` to a `char` and prints its integer conversion. The numeric result depends on the implementation's execution character set.

The [wchar_DT.cpp](../../wchar_DT.cpp) experiment initializes a `wchar_t` with `L'a'`, prints its integer conversion, and prints `sizeof(wchar_t)`. `sizeof` reports a size in bytes, and the observed result describes the current implementation rather than a portable fixed size. Wide-stream output and the representation of wide characters can depend on the implementation and locale.

### Existing experiments

Formatted from [char_DT.cpp](../../char_DT.cpp) and [wchar_DT.cpp](../../wchar_DT.cpp); their values and behavior are unchanged:

```cpp
#include <iostream>
using namespace std;

int main()
{
	char ch = 'z';
	cout << (int)ch << endl;

	return 0;
}
```

```cpp
#include <iostream>
using namespace std;

int main()
{
	wchar_t ch = L'a';
	wcout << (int)ch << endl;
	cout << sizeof(wchar_t) << endl;

	return 0;
}
```

## Related Topics

- [Floating-point types](floating-point-types.md)
- [Data types and integer modifiers](data-types-and-integer-modifiers.md)
- [Boolean and void types](boolean-and-void-types.md)

## References

- [cppreference: Fundamental types](https://en.cppreference.com/w/cpp/language/types)
- [cppreference: Character types](https://en.cppreference.com/w/cpp/language/types#Character_types)
- [cppreference: `sizeof`](https://en.cppreference.com/w/cpp/language/sizeof)
- [cppreference: Character sets and encodings](https://en.cppreference.com/w/cpp/language/charset)
