#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define endl '\n'

void solve(){
    int n;
    cin >> n;
    vector<ll> v(n);
    ll small = INT_MAX;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        if (v[i] < small) small = v[i];
    }
    ll ans = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (v[i] > small) {
            ans = min(ans, v[i] - small);
        }
    }

    cout << max(small, ans) << endl;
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