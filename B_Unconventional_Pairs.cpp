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
    vector<int> v(n);
    for (auto &x:v){
        cin >> x;
    }
    sort(v.begin(), v.end());
    int diff = INT_MIN;
    for (int i = 1; i < n;i=i+2){
        diff = max(diff, v[i] - v[i - 1]);
    }
    cout << diff << endl;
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