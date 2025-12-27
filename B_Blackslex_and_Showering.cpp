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
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    ll sum = 0;
    for (int i = 1; i < n; i++) {
        sum += abs(a[i] - a[i - 1]);
    }

    ll small = 0;
    small = max(small, (ll)abs(a[1] - a[0]));
    small = max(small, (ll)abs(a[n - 1] - a[n - 2]));

    for (int i = 1; i <= n - 2; i++) {
        ll diff = abs(a[i] - a[i - 1]) + abs(a[i + 1] - a[i]) - abs(a[i + 1] - a[i - 1]);

        small = max(small, diff);
    }

    cout << sum - small << endl;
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
