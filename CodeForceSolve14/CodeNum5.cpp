#include<iostream>
#include<vector>
using namespace std;

void solve(){
     int t;
    cin >> t;
    while (t--) {
        long long l, a, b;
        cin >> l >> a >> b;

        vector<bool> sa(l, false), sb(l, false);

        long long pos = 0;
        while (!sa[pos]) {
            sa[pos] = true;
            pos = (pos + a) % l;
        }

        pos = 0;
        while (!sb[pos]) {
            sb[pos] = true;
            pos = (pos + b) % l;
        }

        int cnt = 0;
        for (int i = 0; i < l; i++) {
            if (sa[i] && sb[i]) cnt++;
        }
        cout << cnt << "\n";
    }
}

int main(){
    solve();
}