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
    read(a, n);
    int count1 = 0, count2 = 0;
    for (int i = 0; i < n;i++){
        if (a[i]%2==0){
            count1++;
        }
        else{
            count2++;
        }
    }
    if (count2%2==1){
        cout << "NO" << endl;
    }
    else{
        cout << "YES" << endl;
    }
    return;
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