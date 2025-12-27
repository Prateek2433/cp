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
    ll n;
    cin >> n;
    if (n==1){
        cout << "0" << endl;
        return;
    }
    if (n%3!=0){
        cout << "-1" << endl;
        return;
    }
    int div3=0,div2=0;
    while(n%3==0){
        div3++;
        n /= 3;
    }
    while(n%2==0){
        div2++;
        n /= 2;
    }
    if (n!=1 || div3==0){
        cout << "-1" << endl;
        return;
    }
    if (div3==div2){
        cout << div3 << endl;
        return;
    }
    else if (div3>div2){
        cout << div3 - div2 + div3 << endl;
        return;
    }
    else{
        cout << "-1" << endl;
        return;
    }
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