#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n;
    cin>>n;
    int ans=0;
    string s;
    cin>>s;
    if(s[0]=='B'){
        ans++;
    }
    for(int i=1;i<n;i++){
            if(s[i]==s[i-1]) ans++;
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