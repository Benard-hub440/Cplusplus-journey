#include <iostream>

using namespace std;

int main()
{
    for (int i = 0; i <= 10; i++)
    {
        if (i == 6)

        {
            break;
        }
        cout << i << endl;
    }
    return 0;
}
// Break using infinite loop
#include <iostream>

using namespace std;

int main()
{
    int num, total = 0;
    while (1)
    {
        cout << "enter a number: ";
        cin >> num;

        if (num < 0)
        {
            break;
        }
        total += num;
    }
    cout << "total is: " << total;
    return 0;
}

// Nested loop
#include <iostream>

using namespace std;

int main()
{
    for (int i = 1; i < 3; i++)
    {
        for (int j = 1; j < 5; j++)
        {
            if (j == 3)
            {
                break;
            }
            cout << i << j << endl;
        }
    }
    return 0;
}