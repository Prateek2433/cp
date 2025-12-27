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
    char s[n];
    read(s,n);
    if (n==1){
        cout << "1" << endl;
        return;
    }
    int ans = n;
    for (int i = 0; i <= n / 2;i++){
        if ((s[i]=='0' && s[n-1-i]=='1') || (s[i]=='1' && s[n-1-i]=='0')){
            ans -= 2;
            if (ans==0){
                cout << ans << endl;
                return;
            }
        }
        else{ 
            cout << ans << endl;
            return;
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