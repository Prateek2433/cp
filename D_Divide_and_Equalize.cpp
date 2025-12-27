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
void adddivs(ll x, unordered_map<ll,ll> &divs){
    int i = 2;
    while(i*i<=x){
        while(x%i==0){
            divs[i]++;
            x /= i;
        }
        i++;
    }
    if (x>1) divs[x]++;
}
void solve(){
    int n;
    cin >> n;
    vll a(n);
    unordered_map<ll, ll> divs;
    for (ll &x:a){
        cin >> x;
        adddivs(x, divs);
    }
    for (auto p:divs){
        if (p.second%n!=0){
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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