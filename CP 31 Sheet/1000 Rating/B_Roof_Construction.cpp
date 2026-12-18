/*
BISMILLAH HIR RAHMAN NIR RAHIM
Md Mujahidur Rahman
Department of CSE
Netrokona University, Bangladesh
*/

#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define nl '\n'
#define gcd __gcd

int main()
{
    fast_io;

    int t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >>n;
        n--;
        long long msb = log2(n);
        vector<long long> ans; 
        long long num = pow(2, msb) - 1; 
        while (num >= 0) 
        {
			ans.push_back(num);
			num--;
		}
		num = pow(2, msb); 
        while (num <= n)
        {
			ans.push_back(num);
			num++;
		}

		for (auto it : ans) 
            cout << it << " ";
		cout << endl;

        
    }

    return 0;
}