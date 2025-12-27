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
    int a, b;
    cin >> a >> b;

    if (a == 0){
        cout << 0 << endl;
        return;
    }

    int ans = INT_MAX;

    for(int i = (b < 2 ? 2 - b : 0); i < 30; i++){
        int temp = b + i;
        int res = i;      
        int x = a;      

        while(x != 0){
            x /= temp;
            res++;
        }

        ans = min(ans, res);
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