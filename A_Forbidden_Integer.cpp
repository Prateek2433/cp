#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n, k, x;
    cin >> n >> k >> x;
    if (k==x && x==1){
        cout << "NO" << endl;
        return;
    }
    if (x!=1){
        cout << "YES" << endl;
        cout << n << endl;
        for (int i = 1; i <= n;i++){
            cout << "1" <<" ";
        }
        cout << endl;
        return;
    }
    else{
        if (n%k!=1){
            cout << "YES" << endl;

            if (n%k==0) cout << n/k << endl;
            else cout<<n/k+1<<endl;
            for (int i = 1; i <= n / k;i++){
                cout << k << " ";
            }
            if (n%k!=0) cout << n % k << endl;
            else cout<<endl;
            return;
        }
        else{
            cout << "NO" << endl;
        }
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