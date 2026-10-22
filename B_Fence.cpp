#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    long long curr = 0;
    for (int i = 0; i < k; i++) curr += a[i];

    long long best = curr;
    int idx = 0;
    for (int i = k; i < n; i++) {
        curr += a[i] - a[i - k];      // slide the window
        if (curr < best) {
            best = curr;
            idx = i - k + 1;          // window starts at i-k+1
        }
    }
    cout << idx + 1;                  // 1-based
}

int main() {
    fast_io;
    solve();
    return 0;
}