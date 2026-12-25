#include<iostream>
using namespace std;

/*int main()
{

    int money,age;
    cout<<"Enter how much moey you have to go out on a date"<<endl;
    cin>>money;
    cout<<"Enter age:"<<endl;
    cin>>age;


    if((money>=1000) && (age>15)); 
        {cout<<"lets go to starbuck"<<endl;}

cout<<"lets go home";





return 0;    
}
 
*/

#include<iostream>
using namespace std;

/*int main()
{
    int money, age;
    cout<<"Enter how much moey you have to go out on a date"<<endl;
    cin>>money;
    cout<<"Enter age:"<<endl;
    cin>>age;
    if((money>=1000) && (age>=20))

    {
        cout<<"Money I have:"<<money<<endl;
        cout<<"So lets have coffee in starbucks"<<endl;

    }
    else{
        cout<<"Money I have:"<<money<<endl;
        cout<<"Lets go have coffee in Java"<<endl;
    }
    cout<<"lets go home";
    return 0;

}
*/

#include <iostream>
using namespace std;

int main() {
    int money;
    cout << "how much you have:";
    cin >> money;

    if (money >= 1000) {
        cout << "Money I have:" << money << endl;
        cout << "lets have coffee in starbucks" << endl;
    } else if (money > 700) {
        cout << "Money I have:" << money << endl;
        cout << "Lets have coffee in CCD" << endl;
    } else if (money > 500) {
        cout << "Money I have:" << money << endl;
        cout << "Lets have coffee in normal shop" << endl;
    } else if (money > 100) {
        cout << "Lets buy sachets and make coffee at home" << endl;
    } else {
        cout << "Money I have:" << money << endl;
        cout << "Not enough for coffee" << endl;
    }

    cout<<"lets go home";

    return 0;
}

