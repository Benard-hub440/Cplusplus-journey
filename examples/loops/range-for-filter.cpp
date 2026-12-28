#include <iostream>
#include <vector>

int main()
{
    const std::vector<int> numbers{3, 6, 15, 17, 18, 21, 55, 100, 200, 300};

    for (const int number : numbers)
    {
        if (number % 3 == 0 || number % 5 == 0)
        {
            std::cout << number << '\n';
        }
    }
}
