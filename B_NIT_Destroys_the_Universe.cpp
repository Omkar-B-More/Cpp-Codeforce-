#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n;
    cin>>n;
    int a[n],zero=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        if((a[i]!=0&&(i==0||a[i-1]==0))){
            zero++;
        }
    }
    if(zero==0){
        cout<<0<<"\n";
    }
    else if(zero==1){
        cout<<1<<"\n";
    }
    else{
        cout<<2<<"\n";
    }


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