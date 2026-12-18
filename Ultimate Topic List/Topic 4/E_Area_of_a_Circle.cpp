#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double R;
    cin >> R;

    const double PI = 3.141592653;

    cout << fixed << setprecision(9);
    cout << PI * R * R << endl;

    return 0;
}