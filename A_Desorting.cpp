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
    int diff = INT_MAX;
    for (int i = 0; i < n;i++){
        cin >> a[i];
    }
    for (int i = 1; i < n;i++){
        int x = a[i] - a[i - 1];
        if (x<diff){
            diff = x;
        }
        if (x<0){
            cout << "0" <<endl;
            return;
        }
    }
    cout << diff/2+1 << endl;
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