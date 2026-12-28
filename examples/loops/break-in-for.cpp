#include <iostream>

int main()
{
    for (int i = 0; i <= 10; ++i)
    {
        if (i == 6)
        {
            break;
        }

        std::cout << i << '\n';
    }
}
