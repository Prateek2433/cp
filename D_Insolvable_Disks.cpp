#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> x(n);
        for (int i = 0; i < n; i++) {
            cin >> x[i];
        }

        if (n <= 1) {
            cout << 0 << "\n";
            continue;
        }

        vector<long long> d(n - 1);
        for (int i = 0; i < n - 1; i++) {
            d[i] = x[i + 1] - x[i];
        }

        long long cnt = 0;
        for (int i = 0; i + 2 < n - 1; i++) {
            if (d[i + 1] >= d[i] + d[i + 2]) {
                cnt++;
            }
        }

        cout << (n - 1 - cnt) << "\n";
    }
    return 0;
}
