#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'    // endl now means just a newline (no flush, fast)
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n, l, r;
    cin >> n >> l >> r;
    vector<int> a(n+1);
    for (int i = 0; i <= n;i++){
        a[i] = i;
        if (i==r){
            a[i] = l - 1;
        }
    }
    vector<int> ans(n + 1);
    for (int i = 1; i <= n;i++){
        ans[i] = a[i] ^ a[i - 1];
    }
    for (int i = 1; i <= n;i++){
        cout << ans[i] << " ";
    }
    cout << endl;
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