#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

ll removezero(ll &n){
    ll res=0,pl=1;
    while(n>0){
            int dig;
            dig=n%10;
            if(dig!=0){
                res+=dig*pl;
                pl*=10;
            }
            n/=10;
    }
    return res;
}

void solve() {
    ll a,b,s,s1;
    cin>>a>>b;
    s=a+b;
    s1=removezero(a)+removezero(b);
    cout<<(removezero(s)==s1?"YES":"NO");
}

int main() {
    fast_io;
    solve();
    return 0;
}