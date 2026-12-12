#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;

void solve()
{
    int y, w;
    cin >> y >> w;

    int favorable = 7 - max(y, w);
    int total = 6;

    int a = favorable, b = total;
    while (b != 0)
    {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    int g = a;
    cout << favorable / g << "/" << total / g << endl;
}
int main()
{
    solve();
}