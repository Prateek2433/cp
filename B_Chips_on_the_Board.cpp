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
    vll a(n);
    vll b(n);
    read(a);
    read(b);
    ll sum1 = 0, sum2 = 0;
    for (int i = 0; i < n;i++){
        sum1 += a[i];
        sum2 += b[i];
    }
    sum1 += n * *min_element(b.begin(), b.end());
    sum2 += n * *min_element(a.begin(), a.end());
    cout << min(sum1, sum2) << endl;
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