#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    string s;
    cin>>s;
    for(int i=1;i<=s.size();i++){
    char c,curr;
    c=s[i];
    curr=s[i-1];
    if(c==curr){
        cout<<1<<endl;
        return;
    }
}
cout<<s.size()<<endl;

    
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