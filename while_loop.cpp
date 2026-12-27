#include <iostream>

using namespace std;

int main()
{
    int n;

    bool flag = false;
    while (!flag)
    {
        cout << "Enter a number between 2 and 7: " << endl;
        cin >> n;
        if (n <= 2 || n >= 7)
            cout << "Not a avalid number";
        else
        {
            cout << "Thanks";
            flag = true;
        }
    }

    // cout << "Enter a number strictly between 2 and 7: " << endl;
    // cin >> n;

    //  while (n <= 2 || n >= 7)
    // {
    // cout << "Please enter a number strictly between 2 and 7: " << endl;
    //       cin >> n;
    //   }

    // cout << "Thanks for listening" << endl;
    // return 0;
}

//Exercise

