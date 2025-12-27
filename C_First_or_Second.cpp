#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;

#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

#define pyes cout << "YES" << endl;
#define pno cout << "NO" << endl;

template <typename T>
void read(vector<T> &v){
    for (auto &x : v) cin >> x;
}

void solve() {
    int n;
    cin >> n;
    vll a(n);
    read(a);
    vll suf(n + 1, 0);
    for (int i = n - 1; i >= 0; --i) {
        suf[i] = suf[i + 1] + a[i];
    }
    ll ans = LLONG_MIN;
    ll curr = 0;
    for (int k = 0; k < n; ++k) {
        ll score;
        if (k == 0) {
            score = -suf[1];
        }
        else {
            score = a[0] + curr - suf[k + 1];
        }
        ans = max(ans, score);
        if (k >= 1) {
            curr += abs(a[k]);
        }
    }
    cout << ans << endl;
    return;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}