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
    int a[n];
    read(a,n);
    for (int k=0; k < n;k++){
        int count1 = 0, count2 = 0;
        for (int i = 0; i <= k;i++){
            if (a[i]==2){
                count1++;
            }
        }
        for (int i = k + 1; i < n;i++){
            if (a[i]==2){
                count2++;
            }
        }
        if (count1==count2){
            cout << k + 1 << endl;
            return;
        }
    }
    cout << "-1" << endl;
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