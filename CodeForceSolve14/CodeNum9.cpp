#include<iostream>
using namespace std;

void solve(){
    int a;
    cin>>a;
    while(a--){
        long long b;
        cin>>b;
        if(b==2) {cout<<"1 2"<<endl; continue;}
        long long d = (b+1)/2;
        cout<<d-1<<" "<<2*d-1<<endl;
    }
}

int main(){
    solve();
}