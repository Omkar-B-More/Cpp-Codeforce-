#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n,q;
    cin>>n>>q;
    vector<ll>a(n+1);
    vector<ll>pm(n+1);
    vector<ll>ps(n+1);
    pm[0]=0;
    ps[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pm[i]=max(pm[i-1],a[i]);
        ps[i]=ps[i-1]+a[i];
    }
    for(int t=0;t<q;t++){
        ll k;
        cin>>k;
        int low=0,high=n;
        while(low<high){
            int mid=(low+high+1)/2;
            if(pm[mid]<=k){
                low=mid;
            }
            else{
                high= mid-1;
            }
        }
        cout<<ps[low]<<" ";
    }
    cout<<"\n";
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