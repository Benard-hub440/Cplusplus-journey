/*#include <iostream>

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
*/

// continue statement

#include <iostream>

using namespace std;

int main()
{
    for (int i = 0; i <= 5; i++)
    {
        if (i == 2)
        {
            continue;
        }
        else
        {
            cout << i << endl;
        }
    }
    return 0;
}
// Exercise nested loop

#include <iostream>

using namespace std;

int main()
{

    int data[] = {10, 1, 3, -4, 7, 5};
    int total = 0;
    for (int i = 0; i < 6; i++)
    {
        for (int j = j + 1; j < 6; j++)
        {
            total += data[i] * data[j];
        }
    }
    cout << total;
    return 0;
}
