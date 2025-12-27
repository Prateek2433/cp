#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

ll power(ll x, ll n){
    if(n == 0) return 1;
    ll half = power(x, n / 2);
    if(n % 2 == 0) return half * half;
    else return x * half * half;
}

void solve(){
    ll n,x,y;
    cin >> n >> x >> y;
    vector<ll> a(n);
    for (ll &x:a) cin>>x;
    // Brute Force Appraoch(will give TLE as n<=2*10^5)
    // int ans = 0;
    // for (int i = 0;i<n;i++){
    //     for (int j = i + 1; j < n;j++){
    //         if ((a[i]+a[j])%x==0 && (a[i]-a[j])%y==0){
    //             ans++;
    //         }
    //     }
    // }
    // cout << ans << endl;
    ll ans = 0;
    map<pair<int, int>, int> freq;
    for (ll val:a){
        ll rem_x = val % x;
        ll rem_y = val % y;
        ll target_x = (x - rem_x)%x;
        ll target_y = rem_y;
        if (freq.find({target_x,target_y})!=freq.end()){
            ans += freq[{target_x, target_y}];
        }
        freq[{rem_x, rem_y}]++;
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

    // solve();

    return 0;
}