#include <iostream>

int main()
{
    int number{};
    int total = 0;

    while (true)
    {
        std::cout << "Enter a number (negative number to stop): ";
        if (!(std::cin >> number))
        {
            std::cerr << "Invalid input.\n";
            return 1;
        }

        if (number < 0)
        {
            break;
        }

        total += number;
    }

    std::cout << "Total is: " << total << '\n';
}
