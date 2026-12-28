#include <iostream>

int main()
{
    int i = 1;
    int j = 0;

    for (; i <= 5, j < 3; ++i, ++j)
    {
        std::cout << i << j << '\n';
    }
}
