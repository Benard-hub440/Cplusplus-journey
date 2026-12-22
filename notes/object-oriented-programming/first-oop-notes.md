# First Object-Oriented Programming Notes

[Back to the knowledge base index](../README.md) · [Original journal](../../Notes.txt)

## Original Notes

> <C++>
> c++ is an Object oriented programming language
> it follows the concept of OOPS
>
> imperative Oriented Programming:
> -OOP - A programming peradigm
> -POP - Procedure Oriented Paradigm
>
> -Functions in POP can share the global data
> in POP data is not secure and any function can access it when stored locally
> not secure
> not suitable for larger applications due to interdependencies of many functions.
>
> OOP Approach/concepts
> here data and function are separated unlike POP
> there is use of access specifiers
>
> -concepts
> a)Object
> for example a student eg male and female
> so we can use the class of student and a studennt can have attributes or properties eg height,handsetc
> and also the student can have functions or methods i.e that is what he/she can do eg read or write
>
> hiding what we are doing in the background
> c)Encapsulation
> binding data and code in one unit
> d)Polymorpism
> overloading
> overriding  
> e)
> inheritances

The fragments and personal example are kept as written. Their technical meaning and a couple of incomplete labels are discussed separately.

## Technical Correction

- C++ supports object-oriented programming, but it is not exclusively object-oriented; it is a multi-paradigm language.
- POP functions can access global data if it is visible to them, but a function cannot directly access another function's local variables. Local variables belong to their own scope. “Any function can access it when stored locally” is therefore misleading; it is global/shared data that raises concerns about uncontrolled access and dependencies.
- OOP does not generally separate data and functions. A class can bring related data and member functions together. Access specifiers (`public`, `private`, and `protected`) control access to class members; they do not automatically make all data private.
- “Hiding what we are doing in the background” describes **abstraction** more closely than it describes encapsulation. Encapsulation groups state and operations and controls access; abstraction presents a useful interface while hiding implementation details.
- A class is a type or blueprint; an object is an instance of a class. In the student example, `Student` would be the class and each individual student would be an object.

## Additional Context

The `overloading` and `overriding` entries are useful starting points for polymorphism, but they name different mechanisms. Overloading uses the same function name with different parameter lists. Overriding occurs when a derived class provides its own implementation of an appropriate virtual base-class function. Inheritance creates a derived class from a base class.

These topics are only briefly named in the journal, so this page keeps the clarification short rather than expanding them into full lessons.

## Related Topics

- [Program structure and namespaces](../fundamentals/program-structure-and-namespaces.md)
- [Keywords and identifiers](../fundamentals/keywords-and-identifiers.md)

## References

- [cppreference: Classes](https://en.cppreference.com/w/cpp/language/classes)
- [cppreference: Virtual functions](https://en.cppreference.com/w/cpp/language/virtual)
- [cppreference: Inheritance](https://en.cppreference.com/w/cpp/language/derived_class)
- [C++ Core Guidelines: Interfaces and encapsulation](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#S-class)
