#include <iostream>

using namespace std;

int main()
{ // int total = 0;
    //initialization at compile time there is memory allocation
    float marks[2][3] = {45.56, 56.67, 78.89, 90.99, 89.90, 67};
    //initialization at run time using a for loop
    int arr[3][4] = {{1, 2, 3, 4}, {6, 7, 8, 9}, {2, 3}};
    for(int i =0; i<2;i++)
    {
        for(int j =0;j<4;j++)
        {
            cin>>arr[i][j];
        }
    }
    // total = marks + arr + name;
    // cout << "size of array1(marks): " << sizeof(marks) << endl;
    // cout << "size of array2(arr): " << sizeof(arr) << endl;
    // cout << "size of array3(name): " << sizeof(name) << endl;

    return 0;
}