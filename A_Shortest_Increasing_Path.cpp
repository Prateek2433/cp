#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int x, y;
    cin >> x >> y;
    if (y>x){
        cout << 2 << endl;
    }
    else if (x>y+1 && y>1){
        cout << 3 << endl;
    }
    else{
        cout << -1 << endl;
    }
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