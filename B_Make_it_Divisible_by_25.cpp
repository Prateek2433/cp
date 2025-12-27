#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define endl '\n'
#define f(i,a,b) for(ll i = (a); i < (b); i++)
#define fe(i,a,b) for(ll i = (a); i <= (b); i++)

template <typename T>
void read(T a[], ll n){
    for(ll i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    ll num;
    cin >> num;
    if (num%25==0){
        cout << "0" << endl;
        return;
    }
    string s = to_string(num);
    ll n = s.size();
    ll ans = LLONG_MAX;
    vector<string> tar = {"00", "25", "50", "75"};
    for (auto t:tar){
        ll pos1 = -1, pos2 = -1;
        for (ll i = n - 1; i >= 0;i--){
            if (s[i]==t[1]){
                pos2 = i;
                break;
            }
        }
        if (pos2==-1) continue;
        for (ll i = pos2 - 1; i >= 0;i--){
            if (s[i]==t[0]){
                pos1 = i;
                break;
            }
        }
        if (pos1==-1) continue;
        ll del = (n - 1 - pos2) + (pos2 - pos1 - 1);
        ans = min(ans, del);
    }
    cout << (ans == LLONG_MAX ? 0 : ans) << endl;
    return;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}