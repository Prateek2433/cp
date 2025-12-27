#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n, a, b;
    cin >> n >> a >> b;
    if (a>n || b>n || (n-a-b)==a || (n-a-b)==b){
        cout << "No" << endl;
    }
    else{
        cout << "Yes" << endl;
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