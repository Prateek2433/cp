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

void solve() {
    int n;
    cin >> n;
    int m = 1 << n;
    vector<int> ans;
    vector<bool> v(m, false);
    int ptr = m - 1;
    for (int i = n - 1; i >= -1; --i) {
        for (int j = 0; j < m; ++j) {
            if (!v[j] && (j & ptr) == ptr) {
                ans.push_back(j);
                v[j] = true;
            }
        }
        if (i >= 0) {
            ptr = ptr ^ (1 << i);
        }
    }

    for (int i = 0; i < m; ++i) {
        cout << ans[i] << " ";
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}