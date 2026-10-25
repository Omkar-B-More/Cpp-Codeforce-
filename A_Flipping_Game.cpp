#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    int n,ans=INT_MIN,ones=0,currans=0;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        int score;
        if(x==1){
            ones++;
            score=-1;
        }
        else{
            score=+1;
        }
        currans=max(score,score+currans);
        ans=max(ans,currans);
    }
    cout<<ans+ones;
}

int main() {
    fast_io;
    solve();
    return 0;
}