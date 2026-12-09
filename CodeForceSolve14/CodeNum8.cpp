#include <iostream>
using namespace std;

void solve()
{
int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin>>n>>s;
        int k = 1;
 while (k < n && s[k]==s[0]){
            k++;
        }
        cout<<k<<endl;
    }
}
int main()
{
    solve();
}