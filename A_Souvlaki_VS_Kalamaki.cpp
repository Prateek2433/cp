#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &x:a) cin >> x;
    sort(a.begin(), a.end());
    for (int i = 1; i < n-1;i+=2){
        if (a[i]!=a[i+1]){
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
    return;
}
    int32_t main()
    {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        int t;
        cin >> t;
        while (t--)
        {
            solve();
        }
        return 0;
    }