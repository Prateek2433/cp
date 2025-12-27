#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n, k;
    cin >> n >> k;
    int a[n];
    read(a, n);
   
    for (int i = 0; i < n; i++)
    {
        if (a[i]==k){
            cout<<"YES" << endl;
            return;
        }
    }

    cout << "NO" << endl;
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