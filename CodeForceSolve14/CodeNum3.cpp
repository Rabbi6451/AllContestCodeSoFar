#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> h(n);
        for (auto &x : h)
            cin >> x;
        sort(h.begin(), h.end());

        vector<int> L, R;
        for (int i = 0; i < n; i++)
            (i == 0 || h[i] != h[i - 1] ? L : R).push_back(h[i]);

        int k = L.size();
        for (int i = 0; i < (int)R.size(); i++)
            if (i == 0 || R[i] != R[i - 1])
                k++;

        cout << k << "\n";
        for (int x : L)
            cout << x << " ";
        for (int i = R.size() - 1; i >= 0; i--)
            cout << R[i] << " ";
        cout << "\n";
    }
}
int main()
{
    solve();
}