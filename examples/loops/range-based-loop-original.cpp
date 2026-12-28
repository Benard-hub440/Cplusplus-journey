#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> num = {3, 6, 15, 17, 18, 21, 55, 100, 200, 300};

    for (auto divnum : num)
        if (divnum % 3 == 0 || divnum % 5 == 0)
        {
            cout << divnum << endl;
        }

    // int a []={1,2,3};
    // for(auto b:a )
    //
    //  cout<<b<<endl;
    //}
    return 0;
}
