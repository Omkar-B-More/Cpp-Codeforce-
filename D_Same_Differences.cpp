#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n;
    cin>>n;
    int a[n];
    int check=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]==i){
            check++;
        }
    }
    cout<<((check-1)*check)/2<<endl;
    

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