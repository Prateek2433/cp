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
    int n, q;
    cin >> n >> q;
    vll a(n);
    vll x(q);
    read(a);
    read(x);
    int small = INT_MAX;
    for (int dig : x){
        if (dig < small){
            small = dig;
            ll add = (1LL << (dig - 1));

            for (ll &num : a){
                if (__builtin_ctzll(num) >= dig){
                    num += add;
                }
            }
        }
    }

    for (ll num : a){
        cout << num << " ";
    }
    cout << endl;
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