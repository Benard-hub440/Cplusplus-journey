/*#include <iostream>

using namespace std;

int main()
{
    int roll_no[5];
    cout << "Enter the roll no's: ";
    for (int i = 0; i < 5; i++)
    {
        cin >> roll_no[i];
    }
    for (int i = 0; i < 5; i++)
    {
        cout << roll_no[i] << endl;
    }
    return 0;
}
*/
#include <iostream>
using namespace std;

int main()
{
    // Declare an array of 15 integers and initialize all elements to zero
    // int arr[15] = {0};

    // Assign 10 to the first element
    // arr[0] = 10;

    // Assign 150 to the last element
    // arr[14] = 150;

    // Display the array elements
    // for (int i = 0; i < 15; i++) {
    //  cout << arr[i] << " ";
    //}
    // int i = 0;
    // int arr1[5], arr2[5], arr3[5];
    // cout << "Enter first array element: " << endl;
    // for (i = 0; i < 5; i++)
    // {
    //     cin >> arr1[i];
    // }
    // cout << "Enter second array element: " << endl;
    // for (i = 0; i < 5; i++)
    // {
    //     cin >> arr2[i];
    // }
    // cout << "Enter first array element: " << endl;
    // for (i = 0; i < 5; i++)
    // {
    //     arr3[i] = arr1[i] + arr2[i];
    //     cout << "Sum at index " << i << " is" << arr3[i] << endl;
    // }

    int i = 0;
    int nums[4] = {2, 7, 11, 15};
    int target = 9;
    for (i = 0; i < 4; i++)
    {
        for (int j = i + 1; j < 4; j++)
        {
            if (target == (nums[i] + nums[j]))
            {
                cout << i << " " << j << endl;
            }
        }
    }

    return 0;
}