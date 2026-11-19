#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n, x, odd = 0, even = 0;
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        int v;
        cin >> v;
        if (v % 2 == 0) even++;
        else odd++;
    }
    for (int k = 1; k <= odd && k <= x; k += 2) {
        if (x - k <= even) {
            cout << "Yes\n";
            return;
        }
    }
    cout << "No\n";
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