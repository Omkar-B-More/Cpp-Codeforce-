#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int bal=0,ans=0;
    for(int i=0;i<n;i++){
        if(s[i]=='('){
            ++bal;
        }
        else{
            --bal;
            if(bal<0){
                bal=0;
                ++ans;
            }
        }
    }
    cout<<ans<<endl;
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