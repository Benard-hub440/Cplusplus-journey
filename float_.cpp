
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    float x = 3456.123109654f;
    double a = 9.1234567891234567890;
    long double aa = 999.12345678901234567890123456789L;

    cout << setprecision(17);
    cout << "double a=" << a << endl;

    cout << "long double aa=" << aa << endl;

    // cout << "float x=" << x << endl;

    return 0;
}
