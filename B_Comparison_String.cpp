#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    string s;
    cin >> s;
    int ans = 1, cur = 1;
    for (int i = 1; i < n;i++){
        if (s[i]!=s[i-1]){
            cur = 1;
        }
        else{
            cur++;
        }
        ans = max(ans, cur);
    }
    cout << ans + 1 << endl;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}