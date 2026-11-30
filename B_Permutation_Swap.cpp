#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n,res=0;
    cin>>n; 
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        res=__gcd(res,abs(x-i));
    }
    cout<<res<<endl;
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