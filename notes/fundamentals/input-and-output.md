# Input and Output

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> Input and Output in C++
> iostream means input and output stream in c++
> stream is a sequence of bytes/characters
> input stream(istream) and output stream(ostream)
> we have 4 input and output objects
> c in=istream,c out=ostream,c err=ostream,c log=ostream
> operators used
> cout << - insertion operator
> cin >> - extraction operator

## Technical Correction

- `<iostream>` is the standard header that declares the standard stream objects and related types; `iostream` is not itself a stream. A stream provides an interface for input or output of character sequences.
- The four standard stream objects are `std::cin` (`std::istream`), `std::cout` (`std::ostream`), `std::cerr` (`std::ostream`), and `std::clog` (`std::ostream`). `cin` and `cout` are names in namespace `std`; “c in” and “c out” in the original are informal spellings.
- With streams, `<<` is commonly called the insertion or output operator and `>>` the extraction or input operator. These are overloaded operators; their direction and effect depend on the operands. `cout << value` sends formatted output to `cout`, while `cin >> value` extracts formatted input into `value`.

## Additional Context

The [input_output.cpp](../../input_output.cpp) experiment reads a name and age, then prints both. Formatted extraction with `cin >> name` reads only up to whitespace, so it will not read a full name containing spaces. Before C++20, extracting into a character array without setting an input width could write past the available space if the token was too long. Since C++20, the array-reference extraction overload uses the array's extent to limit extraction. These are observations about this particular example and language-version distinction, not changes made to the original program.

### Existing experiment

Formatted from [input_output.cpp](../../input_output.cpp); its prompts, values, and behavior are unchanged:

```cpp
#include <iostream>
using namespace std;

int main()
{
    char name[50];
    int age;

    cout << "enter name" << endl;
    cin >> name;

    cout << "enter age" << endl;
    cin >> age;

    cout << "The name is " << name << " and age is " << age << endl;

    return 0;
}
```

For a safer modern string-based example, `std::string` can hold a name, and `std::getline` can read spaces. This is an alternative clarification, not a replacement for the experiment:

```cpp
#include <iostream>
#include <string>

int main()
{
    std::string name;
    int age{};

    std::cout << "Enter name: ";
    std::getline(std::cin, name);

    std::cout << "Enter age: ";
    std::cin >> age;

    std::cout << "The name is " << name << " and age is " << age << '\n';
}
```

## Related Topics

- [Program structure and namespaces](program-structure-and-namespaces.md)
- [Boolean and void types](boolean-and-void-types.md)

## References

- [cppreference: Standard library header `<iostream>`](https://en.cppreference.com/w/cpp/header/iostream)
- [cppreference: Standard stream objects](https://en.cppreference.com/w/cpp/io/cin)
- [cppreference: `std::basic_istream::operator>>`](https://en.cppreference.com/w/cpp/io/basic_istream/operator_gtgt)
- [cppreference: `std::basic_ostream::operator<<`](https://en.cppreference.com/w/cpp/io/basic_ostream/operator_ltlt)
- [cppreference: `std::getline`](https://en.cppreference.com/w/cpp/string/basic_string/getline)
