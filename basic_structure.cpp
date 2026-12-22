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