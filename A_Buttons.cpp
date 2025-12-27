#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int a, b, c;
    cin >> a >> b >> c;
    if (c%2==0){
        if (a>b){
            cout << "First" << endl;
            return;
        }
        cout << "Second" << endl;
        return;
    }
    else{
        if (b>a){
            cout << "Second" << endl;
            return;
        }
        else{
            cout << "First" << endl;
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