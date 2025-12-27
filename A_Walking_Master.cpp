#include <bits/stdc++.h>
using namespace std;

void solve(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    if (b>d || a+d-b<c){
        cout << "-1" << endl;
        return;
    }
    int ans = 0;
    ans += d - b;
    a += ans;
    ans += a - c;
    cout << ans << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}