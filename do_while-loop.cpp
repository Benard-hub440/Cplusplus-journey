/*#include <iostream>

using namespace std;

int main()
{
    char c;
    do
    {

        float l, b, area = 0;
        cout << "Enter length and breadth separated by a space: " << endl;
        cin >> l >> b;

        area = l * b;
        cout << "The area is: " << area;
        cout << "Want to continue (Y/N)" << endl;
        cout << c;

    } while (c == 'y');
    cout << "Out of loop" << endl;

    return 0;
}*/

// Exercise
#include <iostream>

using namespace std;

int main()
{
    int num;
    int add = 0;
    do
    {
        cout << "Enter number to add: " << endl;
        cin >> num;
        if (num >= 0)
            add += num;
    } while (num >= 0);

    cout << "Great the sum is " << add << endl;
    return 0;
}

