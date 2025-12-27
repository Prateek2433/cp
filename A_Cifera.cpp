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
ll ans = 0;
void solve(ll n,ll x){    
    if (x==1){
        cout<<"YES"<<endl;
        cout << ans - 1 << endl;
    }
    else if (x%n!=0){
        cout << "NO" << endl;
        return;
    }
    else{
        ans++;
        solve(n, x / n);
    }
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, x;
    cin>>n>>x;

    solve(n,x);
    return 0;
}