#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    int a[n];
    read(a, n);
    if (n==1){
        cout << 0 << endl;
        return;
    }
    int ans = 1;
    for (int i = 0; i < n;i++){
        if (a[i]%2==0){
            a[i] = 0;
        }
        else{
            a[i] = 1;
        }
    }
    for (int i = 1; i < n;i++){
        if (a[i]!=a[i-1]){
            ans++;
        }
    }
    cout << n - ans << endl;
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