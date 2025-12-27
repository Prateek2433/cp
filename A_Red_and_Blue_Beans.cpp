#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int r, b, d;
    cin >> r >> b >> d;
    int packets = min(r, b);
    int surplus = max(r, b) - packets;
    if (surplus%packets==0){
        if (surplus/packets<=d){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    else{
        if (surplus/packets+1<=d){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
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