#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n;
    cin>>n;
    map<int,int> cnt;
    ll ans=0;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        int key = x-i;
        ans+=cnt[key];
        cnt[key]++;
    }
    cout<<ans<<"\n";
    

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