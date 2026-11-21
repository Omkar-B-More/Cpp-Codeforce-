#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    ll n;
    cin >> n;
    if (n % 2 != 0 || n < 4) {
        cout << -1 << "\n";
        return;
    }
    ll mn = (n + 5) / 6;   // ceil(n/6)
    ll mx = n / 4;
    cout << mn << " " << mx << "\n";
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