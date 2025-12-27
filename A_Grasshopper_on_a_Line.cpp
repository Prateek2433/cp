#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int x, k;
    cin >> x >> k;
    if (x%k!=0){
        cout << "1" << endl;
        cout << x << endl;
        return;
    }
    cout << "2" << endl;
    cout << "1 " << x-1<< endl;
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