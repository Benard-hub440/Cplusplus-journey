#include <iostream>

int main()
{
    int number{};
    std::cout << "Enter a starting number: ";
    std::cin >> number;

    for (; number <= 10; ++number)
    {
        std::cout << number << '\n';
    }
}
