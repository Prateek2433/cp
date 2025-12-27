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
    int n,k;
    cin >> n >> k;
    int a[n * k];
    read(a, n * k);
    ll ans = 0;
    int j = n*k - 1;
    int temp = k;
    if (n%2==0){
        while(k--){
            j -= n / 2;
            ans += a[j];
            j--;
        }
    }
    else if (n%2==1){
        while(k--){
            j -= n / 2;
            ans += a[j];
            j--;
        }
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