/*#include<iostream>
using namespace std;
int main()
{
    int ch;
    cout<<"enter your choice:";
    cin>>ch;
    switch(ch)
    {
    case 1:
        cout<<"I wanna know my balance.";
        break;
    case 2:
        cout<<"I wanna register a complaint.";
        break;
    case 9:
        cout<<"I wanna talk to customer care executive.";
        break;
    default:
        cout<<"enter valid choice.";
    }
    cout<<"\nend of switch case.";
    return 0;
}
*/
   



#include <iostream>
using namespace std;

int main()
{
    int number1, number2;
    char symbol;

    cout << "Enter the number to add " << endl;
    cin >> number1;
    cout << "Enter number 2 " << endl;
    cin >> number2;
    cout << "Enter the symbol operand  +,- " << endl;
    cin >> symbol;

    int add = number1 + number2;
    int sub = number1 - number2;

    switch (symbol)
    {
    case '+':
        cout << add << endl;
        break;
    case '-':
        cout << sub << endl;
        break;
    default:
        cout << "Invalid operator" << endl;
        break;
    }

    return 0;
}

