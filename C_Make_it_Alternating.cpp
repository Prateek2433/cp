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
ll factorial(ll n){
    ll ans = 1;
    if (n==0) return 1;
    for (int i = n; i >= 1;i--){
        ans = (ans*i)%998244353;
    }
    return ans;
}

void solve(){
    string s;
    cin>>s;
    int n=s.length();
    int ans = 0;
    vector<int> len;
    int i = 0;
    while (i < n) {
        int j = i;
        while (j < n && s[j] == s[i]) j++;
        int l = j - i;
        if (l > 1) {
            ans += l - 1;
            len.push_back(l); 
        }
        i = j;
    }
    ll ans2 = 1;
    for (ll l:len){
        ans2 = (ans2* l)%998244353;
    }
    cout << ans << " " << (factorial(ans)*ans2)%998244353<<endl;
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