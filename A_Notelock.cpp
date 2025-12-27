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
    string s;
    cin >> s;
    int ans = 0;
    int sum = 0;
    for (int i = 0; i < n;i++){
        if (s[i]=='0'){
            sum++;
        }
        else{
            if (sum>=k-1){
                ans++;
                s[i] = '1';
            }
            sum = 0;
        }
    }
    cout << ans << endl;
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