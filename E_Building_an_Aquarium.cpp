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
    int n, x;
    cin >> n >> x;
    vll a(n);
    read(a);
    ll low = 0, high = 20000000005;
    int mid;
    while(low<high){
        mid = low + (high - low + 1) / 2;
        ll total = 0;
        for (int i = 0; i < n;i++){
            total += max(mid - a[i], 0LL);
        }
        if (total<=x){
            low = mid;
        }
        else{
            high = mid - 1;
        }
    }
    cout << low << endl;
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