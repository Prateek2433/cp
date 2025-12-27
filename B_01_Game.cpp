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
    string s;
    cin >> s;
    int n = s.length();
    int count1=0,count0=0;
    for (int i = 0; i < n;i++){
        if (s[i]=='0'){
            count0++;
        }
        else
            count1++;
    }
    ll ans = min(count1, count0);

    if (ans%2==0){
        cout << "NET" << endl;
        return;
    }
    else{
        cout << "DA" << endl;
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