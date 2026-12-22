# Program Structure and Namespaces

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> Structure of c++ Programming
> a)Documentation Section(optional) like Pyhton #comment eg //comment in c++
> b)link Section(compulsory section)
> header namespace
> #include <iostream.h> now we use <iostream>- contains the objects of header under a namespce header
> -namespace concept reduces the ambiguity in a project or code
> provide scope of eg a function in a program for example ns1::sort(); and ns2::sort();
> c)Defination Section
> d)Global Declaration Section
> e)Class Defination
> f)Main Function Section(compulsory section)
> g)sub.Program Section
> user-defined function

The original notes describe a set of sections and an example of qualified names. The wording and sequence above are preserved from the journal; comments about them follow separately.

## Technical Correction

- This list is a useful way to describe pieces that may appear in a beginner's program, but C++ does not require every program to contain all these named sections or to put them in this order. For example, a small program need not define a class or a user-defined function.
- `#include <iostream>` is a preprocessing directive that makes declarations from the standard input/output stream header available. The header itself is not a namespace, and `std::cout` and `std::cin` are names in the `std` namespace. The old `<iostream.h>` spelling is not the standard C++ header.
- A namespace is not only a scope for a function. It groups declarations and helps avoid name collisions. For example, `ns1::sort()` and `ns2::sort()` refer to functions named `sort` in different namespaces, if those functions have been declared there.
- A `main` function is required for a hosted C++ program, but its body does not have to include an explicit `return 0;`: reaching the end of `main` returns zero implicitly.

## Additional Context

The `.cpp` experiment includes examples of a header, a macro, a global variable, a function declaration and definition, a class, and `main`. It demonstrates several of the listed pieces, not a compulsory universal template. See [basic_structure.cpp](../../basic_structure.cpp).

Here is the existing experiment, formatted as a C++ code block. The code and values are retained from [basic_structure.cpp](../../basic_structure.cpp):

```cpp
// Author - Benard
/* Written on 22 December 2026
program to demonstrate basic structure of a c++ program */

#include <iostream>
#define PI 3.1415

// Global variable or declaration
int r = 2;

void area();

class MyClass
{
public:
    int a;

    void display()
    {
        std::cout << "inside class" << std::endl;
    }
};

int main()
{
    MyClass m;
    m.a = 90;
    m.display();
    area();
    std::cout << "hello world from main function!!" << std::endl;
    std::cout << m.a << std::endl;
    return 0;
}

void area()
{
    float area = PI * r * r;
    std::cout << area << std::endl;
}
```

This example shows several of the listed program components; it does not make them all mandatory parts of every C++ program.

## Related Topics

- [Constants and variables](constants-and-variables.md)
- [Keywords and identifiers](keywords-and-identifiers.md)
- [First object-oriented programming notes](../object-oriented-programming/first-oop-notes.md)

## References

- [cppreference: Namespaces](https://en.cppreference.com/w/cpp/language/namespace)
- [cppreference: `main` function](https://en.cppreference.com/w/cpp/language/main_function)
- [cppreference: Phases of translation](https://en.cppreference.com/w/cpp/language/translation_phases)
