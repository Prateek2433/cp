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
    int n, k;
    cin >> n >> k;
    vll a(n);
    read(a);
    ll sum = 0;
    sort(a.begin(), a.end());
    vll psum(n + 1, 0);
    for (int i = 0; i < n;i++){
        psum[i + 1] = psum[i] + a[i];
    }
    ll ans = 0;
    for (int i = 0; i <= k; i++){
        int left = 2 * i;
        int right = k - i;
        ll currsum = psum[n - right] - psum[left];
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