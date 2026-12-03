#include <iostream>
#include <string>
using namespace std;

void solve()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;
        int l = 0, r = n - 1;
        while (l < r && s[l] != s[r])
        {
            l++;
            r--;
        }
        cout << max(0, r - l + 1) <<endl;
    }
}
int main(){
    solve();
}