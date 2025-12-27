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
    int ans = 0;
    for (int i = 0; i < n;i++){
        if (a[i]!=-2){
            for (int j = i + 1; j < n;j++){
                if (a[i]>a[j] && a[j]!=-2){
                    ans++;
                    a[j] = -2;
                }
            }
        }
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