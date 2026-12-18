#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long A, B, C, D;
    cin >> A >> B >> C >> D;

    long long result = (A * B ) % 100;
    result = (result * C )% 100;
    result = (result * D )% 100;

    cout << setw(2) << setfill('0') << result << endl;

    return 0;
}