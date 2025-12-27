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

ll power(ll x, ll n){
    if(n == 0) return 1;
    ll half = power(x, n / 2);
    if(n % 2 == 0) return half * half;
    else return x * half * half;
}

void solve(){
    int n, c, d;
    cin >> n >> c >> d;
    int b[n * n];
    read(b, n * n);
    int x = *min_element(b, b + n * n);
    int i = 0;
    unordered_map<int,int> m;
    for (int i = 0; i < n * n;i++){
        m[b[i]]++;
    }
    for (int i = 0; i < n;i++){
        for (int j = 0; j < n;j++){
            if (m[x+i*c+j*d]==0){
                cout << "NO" << endl;
                return;
            }
            m[x + i * c + j * d]--;
        }
    }
    cout << "YES" << endl;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }

    // solve();

    return 0;
}