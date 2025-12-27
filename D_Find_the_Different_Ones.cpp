#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;
using vi = vector<int>;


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
    cin>>n;
    vll v(n);
    read(v);
    ll q;
    cin >> q;
    vll last(n);
    last[0] = -1;
    for (int i = 1; i < n;i++){
        if (v[i]==v[i-1]){
            last[i] = last[i-1];
        }
        else{
            last[i] = i - 1;
        }
    }
    while(q--){
        ll l, r;
        cin >> l >> r;
        if (last[r-1]!=-1 && last[r-1]>=l-1){
            cout << last[r-1] +1 << " " << r << endl;
        }
        else{
            cout << "-1 -1" << endl;
        }
    }
    cout << endl;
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