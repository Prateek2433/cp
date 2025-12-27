#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<ll> l(n - 1), r(n - 1);

    for (int i = 0; i < n - 1; i++) {
        l[i] = max(0LL, a[i] - a[i + 1]);
        r[i] = max(0LL, a[i + 1] - a[i]);
    }

    vector<ll> pl(n, 0), pr(n, 0);

    for (int i = 1; i < n; i++) {
        pl[i] = pl[i - 1] + l[i - 1];
        pr[i] = pr[i - 1] + r[i - 1];
    }

    while (m--) {
        int s, t;
        cin >> s >> t;
        s--; t--; 

        if (s < t) {
            cout << pl[t] - pl[s] << '\n';
        } else {
            cout << pr[s] - pr[t] << '\n';
        }
    }

    return 0;
}
