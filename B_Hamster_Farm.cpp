#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;

#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

#define pyes cout << "YES" << endl;
#define pno cout << "NO" << endl;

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
    ll n, k;
    cin >> n >> k;
    vll v(k);
    read(v);
    ll total = 0;
    ll index = -1;
    ll ans = 0;
    for (ll i = 0; i < k;i++){
        ll num = n / v[i];
        if (num*v[i]>=total){
            total = num * v[i];
            index = i + 1;
            ans = total / v[i];
        }
    }
    cout << index << " " << ans << endl;
    return;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // int t;
    // cin >> t;
    // while(t--){
    //     solve();
    // }

    solve();
    return 0;
}