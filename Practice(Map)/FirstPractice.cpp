#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    string s;
    cin>>s;
    map<char, int> freq;

    for (char c : s)
        freq[c]++;

    for (const auto &entry : freq)
        cout << entry.first << " -> " << entry.second << "\n";

    return 0;
}