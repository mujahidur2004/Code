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
       long long w, h;
		cin >> w >> h; 
        long long area = INT_MIN; 
        for (int i = 0; i < 4; i++) 
        {
			long long k;
			cin >> k; 
            long long first, last;

			for (int j = 0; j < k; j++) 
            {
				long long x;
				cin >> x;
                if (j == 0)
					first = x; 
                if (j == k - 1)
					last = x;
                
            }

			long long base = last - first; 
            long long height;
			if (i <= 1)
				height = h; 
            else
				height = w; 
			area = max(area, base * height); 
		}
		cout << area << endl; 
	}

        
    

    return 0;
}