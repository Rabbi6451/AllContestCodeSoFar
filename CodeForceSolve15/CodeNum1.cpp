#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

void solve()
{
    int a;
    cin >> a;
    while (a--)
    {
        int b;
        cin >> b;
        vector<ll> t(b);
        for (int i = 0; i < b; i++)
            cin >> t[i];
        int minimum = *min_element(t.begin(), t.end());
        int maximum = *max_element(t.begin(),t.end());
        cout<<maximum-minimum<<endl;
    }
}

int main()
{
    solve();
}