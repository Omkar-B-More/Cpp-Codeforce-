#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int a,b,c;
    cin>>a>>b>>c;
    if(a==b==c){
        cout<<"YES\n";
    }
    else{
        // if((((c-b)==1)&&((b-a)==1))){
        //     cout<<"YES\n";
        // }
        if(((a+1)==b)&&((c-1)==b)){
            cout<<"YES\n";
        }
        else{
            cout<<"NO\n";
        }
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