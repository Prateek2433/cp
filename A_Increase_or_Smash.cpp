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
    set<int> s;
    while(n--){
        int x;
        cin >> x;
        s.insert(x);
    }
    cout << s.size()*2-1 << endl;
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