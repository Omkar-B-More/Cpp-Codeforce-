#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
/*
string a="00"
m=2,s=15
rem=s-1;14;
i=m-1,1; d=min(9,14),9;
a[1]='0'+d,48+9,57
rem=14-9;5
a[0]=48+6;54
*/
void solve() {
    int m,s;
    cin>>m>>s;
    if(s==0){
        if(m==1){
            cout<<0<<" "<<0<<endl;
        }
        else{
            cout<<-1<<" "<<-1<<endl;
        }
        return;
    }
    if(s>m*9){
        cout<<-1<<" "<<-1<<endl;
        return;
    }
    string mn(m,'0');
    int rem=s-1;
    for(int i=m-1;i>=1;i--){
        int d=min(9,rem);
        mn[i]='0'+d;
        rem-=d;
    }
    mn[0]='0'+(rem+1);

    string mx(m,'0');
    rem=s;
    for(int i=0;i<m;i++){
        int d=min(9,rem);
        mx[i]='0'+d;
        rem-=d;
    }
    cout<<mn<<" "<<mx;
}

int main() {
    fast_io;
    solve();
    return 0;
}