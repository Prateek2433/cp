#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int l,a,b;
    cin >> l >> a >> b;
    int ans = a;
    int curr = a;
    int flag = 0;
    int n = 1;
    while(flag!=1){
        curr =( a + (n * b) )% l;
        ans = max(curr, ans);
        n++;
        if (curr==a) flag=1;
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