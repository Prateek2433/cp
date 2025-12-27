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

void solve(){
    int n,k;
    cin >> n >> k;
    int a[n];
    read(a, n);
    int ans = 0;
    for (int i = 0; i < n;i++){
        if (a[i]==0){
            int x=0;
            while(i<n && a[i]==0){
                x++;
                i++;
                if (x==k){
                    ans++;
                    i++;
                    x = 0;
                }
            }
        }
    }
    cout << ans << endl;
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