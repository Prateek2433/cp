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
    int n,m;
    cin >> n >> m;
    string s;
    cin >> s;
    unordered_map<char, int> map;
    map['A'] = 0;
    map['B'] = 0;
    map['C'] = 0;
    map['D'] = 0;
    map['E'] = 0;
    map['F'] = 0;
    map['G'] = 0;
    for (char c:s){
        map[c]++;
    }
    
    int ans = 0;
    for (pair<char,int> x:map){
        if (x.second<m){
            ans += m - x.second;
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