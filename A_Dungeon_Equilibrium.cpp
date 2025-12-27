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

void solve(){
    int n;
    cin >> n;
    int a[n];
    read(a, n);
    unordered_map<int, int> m;
    f(i,0,n){
        m[a[i]]++;
    }
    int ans = 0;
    for (auto x:m){
        if (x.first!=x.second){
            if (x.second>=x.first){
                ans += x.second - x.first;
            }
            else{
                ans += x.second;
            }
        }
    }
    cout << ans << endl;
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