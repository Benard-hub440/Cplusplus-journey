#include <iostream>

int main()
{
    int number{};
    int sum = 0;

    do
    {
        std::cout << "Enter a number to add (negative number to stop): ";
        if (!(std::cin >> number))
        {
            std::cerr << "Invalid input.\n";
            return 1;
        }

        if (number >= 0)
        {
            sum += number;
        }
    } while (number >= 0);

    std::cout << "The sum is " << sum << '\n';
}
