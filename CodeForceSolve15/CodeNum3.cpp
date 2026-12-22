#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void solve()
{
    int a;
    cin >> a;
    while (a--)
    {
        int b;
        cin >> b;
        vector<long long> t(b);
        for (int i = 0; i < b; i++)
        {
            cin >> t[i];
        }
        long long best = max(t[0], t[b-1])-1;
        for(int i=1;i<b-1;i++){
            best = max(best, t[i]-2);
        }
        cout<<best<<endl;
    }
}
int main()
{
    solve();
}