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
        cin >> n;
        string s;
        cin >> s;
        char pen = 'R';
        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            if (pen != s[i])
                cnt++;                      
            pen = (s[i] == 'R') ? 'B' : 'R';
        }
        cout << cnt << endl;
    }
}
int main()
{
    solve();
}