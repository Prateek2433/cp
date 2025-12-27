#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n, k;
    cin >> n >> k;
    int a[n];
    read(a, n);
    int biggest = INT_MIN;
    vector<int> b(n, 0);
    int biggie_cheese = 0;
    int index = -1;
    for (int i = 0; i < n;i++){
        if ((n-i)*a[i]>biggie_cheese && a[i]<=k){
            biggest = a[i];
            biggie_cheese = (n - i) * biggest;
            index = i;
        }
    }
    for (int i = index; i < n;i++){
        b[i] = biggest;
    }
    int left = k - biggest;
    int bingo = INT_MIN;
    if (k>0){
        for (int i = 0; i < index;i++){
            if (a[i]<=left && (index-i)*a[i]>bingo){
                
            }
        }
    }

    int ans = 0;
    for (int i = 0; i < n;i++){
        ans += b[i];
    }
    cout << ans << endl;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}