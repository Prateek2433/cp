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
    int a, b, n;
    cin >> a >> b >> n;
    int x[n];
    read(x, n);
    sort(x, x + n);
    int ans = 0;
    ans += b - 1;
    for (int i = 0; i < n;i++){
        if (x[i]>=a-1) ans+=a-1;
        else ans+=x[i];
    }
    ans++;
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