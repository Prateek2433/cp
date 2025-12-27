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
int gcd(int a, int b){
    if (a==0) return b;
    if (b==0) return a;
    if (a>b) return gcd(a%b,b);
    else return gcd(a,b%a);
}
void solve(){
    int n;
    cin >> n;
    int ans = 0;
    for (int i = 1; i <= n;i++){
        int x;
        cin >> x;
        ans = gcd(ans, abs(x - i));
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