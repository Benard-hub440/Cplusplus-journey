#include <iostream>

int main()
{
    int sum = 0;

    for (int i = 1; i <= 15; i += 2)
    {
        sum += i;
    }

    std::cout << "Sum of odd integers from 1 to 15: " << sum << '\n';
}
