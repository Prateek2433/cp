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
    ll s, n;
    cin >> s >> n;
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n;i++){
        cin >> v[i].first;
        cin >> v[i].second;
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < n;i++){
        if (s>v[i].first){
            s += v[i].second;
        }
        else{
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

    // int t;
    // cin >> t;
    // while(t--){
    //     solve();
    // }
    solve();
    return 0;
}