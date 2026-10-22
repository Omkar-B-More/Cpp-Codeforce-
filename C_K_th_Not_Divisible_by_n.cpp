#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long


void solve() {
    int a,b,ans=0;
    cin>>a>>b;
    int need=(b-1)/(a-1);
    cout<<b+need<<endl;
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