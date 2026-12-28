#include <iostream>

int main()
{
    int number{};
    bool valid = false;

    while (!valid)
    {
        std::cout << "Enter a number strictly between 2 and 7: ";
        if (!(std::cin >> number))
        {
            std::cerr << "Invalid input.\n";
            return 1;
        }

        if (number <= 2 || number >= 7)
        {
            std::cout << "Not a valid number.\n";
        }
        else
        {
            std::cout << "Thanks.\n";
            valid = true;
        }
    }
}
