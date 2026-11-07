#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
const ll N=1'000'000'000'000L;

unordered_set<ll> cubes;

void precal(){
    for(ll i=1;i*i*i<=N;i++){
        cubes.insert(i*i*i);
    }
}

void solve() {
    ll x;
    cin>>x;
    for(ll i=1;i*i*i<=x;i++){
        if(cubes.count(x-i*i*i)){
            cout<<"YES\n";
            return;
        }
    }
    cout<<"NO\n";
}

int main() {
    fast_io;
    precal();
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}