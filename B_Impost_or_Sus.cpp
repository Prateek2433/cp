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
    string r;
    cin >> r;
    int n = r.length();

    int ans = 0;
    if (r[0] == 'u') {
        r[0] = 's';
        ans++;
    }
    if (r[n - 1] == 'u') {
        r[n - 1] = 's';
        ans++;
    }
    for (int i = 1; i < n - 1; i++) {
        if (r[i] == 'u') {
            if (r[i - 1] == 'u') {
                r[i] = 's';
                ans++;
            }
        }
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}