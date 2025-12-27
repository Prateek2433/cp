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
    int n;
    cin >> n;
    vector<int> v(n);
    read(v);
    int ans=v[0], currsum = v[0];
    int parity=(v[0]%2==0? 0:1);
    for (int i = 1; i < n;i++){
        if ((v[i] & 1) != (v[i-1] & 1)) {
            currsum = max(v[i], currsum + v[i]);
        }
        else {
            currsum = v[i];
        }
        ans = max(ans, currsum);
    }
    cout << ans << endl;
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