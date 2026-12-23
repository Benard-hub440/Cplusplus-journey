#include <iostream>

using namespace std;
int main()
{
    // bool b = true;
    // cout<<b<<endl;
    bool p = 1;
    void *ptr;
    int x = 10;
    ptr = &x;
    cout << *(int *)ptr << endl;
    cout << p << endl;

    /* float y = 12.5;
     float z = true + x + false + y;
     cout << z << endl;
     cout << sizeof(bool);

     if ((x < y) == true)
     {
         cout<<"x is lesser"<<endl;
     }
     else{
         cout<<"y is lesser"<<endl;
     }*/
    return 0;
}