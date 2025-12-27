#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    int a[n];
    int b[n];
    read(a, n);
    read(b, n);
    int ans = 0;
    for (int i = 0; i < n;i++){
        if (a[i]>b[i]){
            ans += a[i]-b[i];
        }
    }
    cout << ans + 1 << endl;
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