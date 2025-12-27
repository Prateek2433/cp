#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    
    vector<int> odd, even;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        if(a[i] % 2 == 1) odd.push_back(a[i]);
        else even.push_back(a[i]);
    }
    
    if(odd.empty()) {
        for(int k = 1; k <= n; k++) {
            cout << 0 << " ";
        }
        cout << endl;
        return;
    }
    
    sort(odd.rbegin(), odd.rend());
    sort(even.rbegin(), even.rend());
    
    int o = odd.size(), e = even.size();
    vector<int> evenPsum(e + 1, 0);
    for(int i = 0; i < e; i++) {
        evenPsum[i + 1] = evenPsum[i] + even[i];
    }
    
    int largestOdd = odd[0];
    int oddptr = o - 1; 
    
    for(int k = 1; k <= n; k++) {
        int lowest = max(0LL, k - 1 - e);
        int even_L = (lowest % 2 == 0) ? lowest : lowest + 1;
        
        if(even_L > oddptr) {
            cout << 0 << " ";
            continue;
        }
        
        int evenupper = min(e, k - 1 - even_L);
        if(evenupper < 0) {
            cout << 0 << " ";
        } else {
            cout << largestOdd + evenPsum[evenupper] << " ";
        }
    }
    cout << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}