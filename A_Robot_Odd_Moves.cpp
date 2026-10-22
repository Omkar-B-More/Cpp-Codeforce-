#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int a,b;
    cin>>a>>b;
        if(a<b&&(b-a==1)){
            cout<<b<<endl;
        }
        else if((a>b)&&((b%2)==0)){
            if((a%2)==0) {cout<<a<<endl;}
            else {cout<<a+1<<endl;}
        }
        else if((a>b) &&((b%2)==1)){
            if(a%2==0){
            cout<<a+1<<endl;}
            else{
                cout<<a<<endl;
            }
        }
        else if(a==b){
            cout<<a<<endl;
        }
        else{
            cout<<-1<<endl;
        }
}

int main() {
    fast_io;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}