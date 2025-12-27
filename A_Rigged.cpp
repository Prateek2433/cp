#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;

#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(vector<T> &v){
    for (auto &x : v) cin >> x;
}

ll power(ll x, ll n){
    if(n == 0) return 1;
    ll half = power(x, n / 2);
    if(n % 2 == 0) return half * half;
    else return x * half * half;
}

void solve(){
    int n;
    cin >> n;
    int a[n][2];
    int w;
    int maxc=0;
    for (int i = 0; i < n;i++){
        cin >> a[i][0];
        cin >> a[i][1];
    }
    w = a[0][0];
    for (int i = 1; i < n;i++){
        if (a[i][0]>=w){
            maxc = max(maxc, a[i][1]);
        }
    }
    if (maxc>=a[0][1]){
        cout << "-1" << endl;
        return;
    }
    else{
        cout << w << endl;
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