#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        vector<long long> L(n), R(n);

        L[0] = a[0];
        for (int i = 1; i < n; i++)
            L[i] = max(a[i], L[i-1] + a[i]);

        R[n-1] = a[n-1];
        for (int i = n-2; i >= 0; i--)
            R[i] = max(a[i], R[i+1] + a[i]);

        long long base = L[0];
        for (int i = 1; i < n; i++) base = max(base, L[i]);

        if (k % 2 == 0) {
            cout << base << "\n";
            continue;
        }

        long long ans = base;
        for (int i = 0; i < n; i++) {
            long long take = L[i] + R[i] - a[i] + b[i];
            ans = max(ans, take);
        }

        cout << ans << endl;
    }
    return 0;
}
