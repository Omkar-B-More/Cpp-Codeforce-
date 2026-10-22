#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    ll a,b,n;
    cin>>a>>b>>n;
    ll s=b,x=0;
    for(int i=0;i<n;i++){
        cin>>x;
    s+=min(a-1,x);
    }
    cout<<s<<endl;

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