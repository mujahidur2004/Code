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
        cin >> n;
        vector<ll> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        vector<pair<long long, long long>> building_map;
		for (int i = 0; i < n; i++)
			building_map.push_back({a[i], i});

		sort(building_map.rbegin(), building_map.rend());

		vector<long long> ans(n + 1, 0);

		ans[0] = 0;

		long long minutes = 0; 
        long long coordinate = 1; 
        for (int i = 0; i < n; i++)
		{
			ans[building_map[i].second + 1] = coordinate;
			minutes += (2 * abs(coordinate) * building_map[i].first);
			if (coordinate < 0)
				coordinate = abs(coordinate) + 1;
			else
				coordinate = -coordinate;
		}

		cout << minutes << endl;
		for (auto it : ans)
			cout << it << " ";
		cout << endl;
    }

    return 0;
}