/*#include <iostream>

using namespace std;

int main()
{
    int number;
    cout<<"Enter the number to iterate through"<<endl;

    cin>>number;

    for (;number<=10 ; number++)
    {
    cout<<number<<endl;
    }

    return 0;
}*/

#include <iostream>

using namespace std;

int main()
{

    /*int i,j;
    for( i=1,j=0; i<=5,j<3;i++,j++ )
    {
        cout<<i<<j<<endl;
    }*/

    int i, j=9;
    for(i=1, j=0;i<=40 || j<10;i++,++j)
    {
        cout<<"i="<<i<<"j="<<j<<endl;
    }
    return 0;
}  

//Exercise - WAP to calculate sum of odd integers from 1 to 15(inclusive) using for loop

#include <iostream>
using namespace std;

int main()
{
    int sum = 0;

    for (int i = 1; i <= 15; i += 2)
    {
        sum += i; // same as sum = sum + i
    }

    cout << "Sum of odd integers from 1 to 15: " << sum << endl;
    return 0;
}























