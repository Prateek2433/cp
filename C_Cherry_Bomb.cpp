#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    int s = -1;  
    for (int i = 0; i < n; i++) {
        if (b[i] != -1) {
            if (s == -1) {
                s = a[i] + b[i];
            } else if (a[i] + b[i] != s) {
                cout << 0 << '\n';
                return;
            }
        }
    }

    if (s == -1) {
        int mx = *max_element(a.begin(), a.end());
        int mn = *min_element(a.begin(), a.end());
        int low = mx;
        int high = mn + k;
        cout << max(0, high - low + 1) << '\n';
        return;
    }

    for (int i = 0; i < n; i++) {
        int bi = s - a[i];
        if (bi < 0 || bi > k) {
            cout << 0 << '\n';
            return;
        }
    }

    cout << 1 << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}
