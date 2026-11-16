#include <bits/stdc++.h>
using namespace std;

#define fast_io                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);
#define ll long long

void solve()
{
    int n;
    cin>>n;
    string s;
    int count = 0, ans = 0;
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
            if (s[i] == 'x')
            {
                count++;
                if(count==3){
                    ans++;
                    count=2;
                }
            }
            else
            {
                count = 0;
            }
    }
    cout << ans;
}

int main()
{
    fast_io;
    solve();
    return 0;
}