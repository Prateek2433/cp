#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;

        vector<long long> q(n), r(n);
        for (int i = 0; i < n; i++) cin >> q[i];
        for (int i = 0; i < n; i++) cin >> r[i];

        vector<long long> T; 
        T.reserve(n);
        for (long long x : q) {
            long long thresh = (k - x) / (x + 1);
            T.push_back(thresh);
        }

        sort(T.begin(), T.end());
        sort(r.begin(), r.end());

        int ans = 0, right = 0;
        for (int i = 0; i < n; i++) {
            long long thresh = T[i];
            while (right < n && r[right] > thresh) right++;
            if (right < n) {
                ans++;
                right++;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
