#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n,k;
    cin >> n >> k;
    string s;
    cin >> s;
    for (int i = 0; i < n;i++){
        if (s[i]=='1'){
            int done = 0;
            for (int j = i + 1; j < n,done<k;j++){
                if (s[j]=='0'){
                    s[j] = 1;
                    done++;
                }
                else{
                    break;
                }
            }
        }
    }
    int ans = 0;
    for (int i = 0; i < n;i++){
        if (s[i]=='0'){
            ans++;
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