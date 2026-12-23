# Boolean and Void Types

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> Bool and void Datatypes
> Bool means either true or false true=1 false=0
> void Datatypes- not accepting any argument

## Technical Correction

- A `bool` value is either `true` or `false`. When converted to an integer, `false` becomes `0` and `true` becomes `1`; this does not mean `bool` is defined as an integer type or that its only values are numeric `0` and `1`.
- `void` is not a general “not accepting any argument” type. A function parameter list written as `()` has its own meaning in C++ (no parameters). `void` can be used as a function return type to mean that the function returns no value, and `void*` is a pointer type that can hold an address of an object without specifying its object type.

## Additional Context

The companion [bool_DT.cpp](../../bool_DT.cpp) initializes `p` from `1`, so it becomes `true`; when streamed normally, `cout` displays it as `1` unless `boolalpha` formatting is enabled. The same experiment stores the address of an `int` in a `void*` and converts it back before dereferencing. That works here because the pointer is converted back to the original object-pointer type. In new code, prefer a clear `static_cast<int*>(ptr)` over the C-style cast shown in the experiment.

The experiment also contains commented-out code that adds `bool` values to numeric values. In arithmetic, `false` and `true` are converted to `0` and `1`, respectively, but explicit comparisons such as `x < y` already produce a `bool` result.

### Existing experiment

Formatted from [bool_DT.cpp](../../bool_DT.cpp); the code and behavior are unchanged:

```cpp
#include <iostream>

using namespace std;
int main()
{
	// bool b = true;
	// cout<<b<<endl;
	bool p = 1;
	void *ptr;
	int x = 10;
	ptr = &x;
	cout << *(int *)ptr << endl;
	cout << p << endl;

	/* float y = 12.5;
	 float z = true + x + false + y;
	 cout << z << endl;
	 cout << sizeof(bool);

	 if ((x < y) == true)
	 {
		 cout<<"x is lesser"<<endl;
	 }
	 else{
		 cout<<"y is lesser"<<endl;
	 }*/
	return 0;
}
```

## Related Topics

- [Data types and integer modifiers](data-types-and-integer-modifiers.md)
- [Character types](character-types.md)
- [Input and output](input-and-output.md)

## References

- [cppreference: Fundamental types](https://en.cppreference.com/w/cpp/language/types)
- [cppreference: `void`](https://en.cppreference.com/w/cpp/language/types#Void)
- [cppreference: `std::boolalpha`](https://en.cppreference.com/w/cpp/io/manip/boolalpha)
- [cppreference: `static_cast`](https://en.cppreference.com/w/cpp/language/static_cast)
