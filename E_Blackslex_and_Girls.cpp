#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
using ll = long long;

void solve() {
    int n;
    ll a, b;
    cin >> n >> a >> b;

    string s;
    cin >> s;

    vector<ll> v(n);
    ll total = 0;
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        total += v[i];
    }

    if (total > a + b) {
        cout << "NO" << endl;
        return;
    }

    ll rem = a + b - total;

    ll low = 0, high = 0;
    int count0 = 0, count1 = 0;
    bool z = false, o = false;

    for (int i = 0; i < n; i++) {
        if (s[i] == '0') {
            low += v[i] / 2 + 1;
            if (v[i] % 2 == 0) count0++;
        }else {
            o = true;
        }
    }

    if (o==0) {
        ll t = rem;
        ll use = min((ll)count0, t);
        t -= use;
        low += (t + 1) / 2;
    }

    for (int i = 0; i < n; i++) {
        if (s[i] == '0') {
            high += v[i];
            z = true;
        } 
        else {
            high += (v[i] - 1) / 2;
            if (v[i] % 2 == 0) count1++;
        }
    }

    if (z==1) {
        high += rem;
    } 
    else {
        ll t = rem;
        ll use = min((ll)count1, t);
        high += use;
        t -= use;
        high += t / 2;
    }

    cout << (a >= low && a <= high ? "YES" : "NO") << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
