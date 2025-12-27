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
    int ans = INT_MAX;
    for (int i =0; i < n;i++){
        int x;
        cin >> x;
        if (x<0) {
            x *= -1;
        }
        if (x<ans){
            ans = x;
        }
    }
    cout << ans << endl;
    return;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}