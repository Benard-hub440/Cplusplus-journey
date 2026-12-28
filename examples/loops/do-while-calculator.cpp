#include <iostream>

using namespace std;

int main()
{
    char choose;
    double a, b;
    double result = 0;

    do
    {
        cout << "\nChoose the operation to perform the calculation:\n";
        cout << "1. addition\n";
        cout << "2. subtraction\n";
        cout << "3. multiplication\n";
        cout << "4. division\n";
        cout << "q. quit\n";
        cin >> choose;

        if (choose == 'q' || choose == 'Q')
        {
            break;
        }

        if (choose == '1')
        {
            cout << "Enter two numbers separated by a space: ";
            cin >> a >> b;
            result = a + b;
            cout << "Result: " << result << "\n";
        }
        else if (choose == '2')
        {
            cout << "Enter two numbers separated by a space: ";
            cin >> a >> b;
            result = a - b;
            cout << "Result: " << result << "\n";
        }
        else if (choose == '3')
        {
            cout << "Enter two numbers separated by a space: ";
            cin >> a >> b;
            result = a * b;
            cout << "Result: " << result << "\n";
        }
        else if (choose == '4')
        {
            cout << "Enter two numbers separated by a space: ";
            cin >> a >> b;
            if (b == 0)
            {
                cout << "Cannot divide by zero.\n";
            }
            else
            {
                result = a / b;
                cout << "Result: " << result << "\n";
            }
        }
        else
        {
            cout << "Please enter a valid choice.\n";
        }
    } while (true);

    cout << "Goodbye! Last result: " << result << endl;
    return 0;
}
