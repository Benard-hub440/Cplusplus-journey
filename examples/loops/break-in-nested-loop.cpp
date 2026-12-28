#include <iostream>

int main()
{
    for (int i = 1; i < 3; ++i)
    {
        for (int j = 1; j < 5; ++j)
        {
            if (j == 3)
            {
                break;
            }

            std::cout << i << j << '\n';
        }
    }
}
