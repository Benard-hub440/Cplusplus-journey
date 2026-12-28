#include <iostream>

int main()
{
    int i = 1;
    int j = 0;

    for (; i <= 40 || j < 10; ++i, ++j)
    {
        std::cout << "i=" << i << " j=" << j << '\n';
    }
}
