#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long

void solve() {
    vector<vector<char>> s(8,vector<char>(8));
        for(int i=0;i<8;i++){
            for(int j=0;j<8;j++){
                cin>>s[i][j];
            }
        }
        for(int i=1;i<=6;i++){
            for(int j=1;j<=6;j++){
                if(s[i][j]=='#'&&s[i-1][j+1]=='#'&&s[i+1][j-1]=='#'&&s[i+1][j+1]=='#'&&s[i-1][j-1]=='#'){
                    cout<<i+1<<" "<<j+1<<"\n";
                    return;
                }
            }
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