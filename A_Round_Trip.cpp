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
    int r, x, d, n;
    cin >> r >> x >> d >> n;
    string s;
    cin >> s;
    int ans = 0;
    if (r<x){
        cout << n << endl;
        return;
    }
    for (char c:s){
        if (c=='1'){
            ans++;
            r = max(0LL, r - d);
        }
        else{
            if (r<x){
                ans++;
                r = max(0LL, r - d);
            }
        }
    }
    cout << ans << endl;
    return;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}