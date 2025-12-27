#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;
using vi = vector<int>;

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
    ll n;
    cin >> n;
    vll v(n);
    read(v);
    // Brute Force - O(n^2)
    // vll ans(n);
    // vll a(v.begin(),v.end());
    // sort(a.begin(), a.end());
    // for (int i = 0; i < n;i++){
    //     ll sum = v[i];
    //     ll count = 0;
    //     bool skipped = false;
    //     for (int j = 0; j < n;j++){
    //         if (a[j]==v[i] && skipped==false){
    //             skipped = true;
    //             continue;
    //         }
    //         if (sum>=a[j]){
    //             sum += a[j];
    //             count++;
    //         }
    //         else{
    //             break;
    //         }
    //     }
    //     ans[i] = count;
    // }
    // for (int x:ans){
    //     cout << x << " ";
    // }
    // cout << endl;
    // return;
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