#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void solve(){
   int n;
    cin >> n;

    int freeOfficers = 0, untreated = 0;
    while (n--) {
        int x;
        cin >> x;
        if (x == -1) {
            if (freeOfficers > 0) freeOfficers--;
            else untreated++;
        } else {
            freeOfficers += x;
        }
    }

    cout << untreated << "\n";
}

int main(){
    solve();
}