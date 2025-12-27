#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n, m;
    string a, b, c;
    cin >> n >> a >> m >> b >> c;
    string post,pre;
    for (int i = 0; i < m;i++){
        if (c[i]=='V'){
            pre += b[i];
        }
        else{
            post += b[i];
        }
    }
    reverse(pre.begin(), pre.end());
    cout << pre + a + post << endl;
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