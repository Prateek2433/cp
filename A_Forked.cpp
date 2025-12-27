#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int a, b;
    cin >> a >> b;
    int w, x, y, z;
    cin >> w >> x >> y >> z;
    if (w+y ==a+b || x+z==a+b){
        cout << "2" << endl;
        return;
    }
    else if (x==z){
        if (abs(w-y)==2*a || abs(w-y)==2*b){
            cout << "2" << endl;
        }
        else{
            cout << "0" << endl;
        }
        return;
    }
    else if (w==y){
        if (abs(x-z)==2*a || abs(x-z)==2*b){
            cout << "2" << endl;
        }
        else{
            cout << "0" << endl;
        }
        return;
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