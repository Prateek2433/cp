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
    int n;
    cin>>n;
    vector<ll> v(n);
    for (ll &x:v){
        cin >> x;
    }
    ll a1 = (v[0] != -1 ? v[0] : 0);
    ll a2 = (v[n-1] != -1 ? v[n-1] : 0);
    ll sum = abs(a1 - a2);
    for (int i = 0; i < n;i++){
        if (v[i]==-1 && i>0 && i<n-1){
            v[i] = 0;
        }
        else if (v[i]==-1 && i==0 && v[n-1]==-1){
            v[i] = 0;
            v[n - 1] = 0;
            sum = 0;
        }
        else if (v[i]==-1 && i==0){
            if (sum<0){
                v[i] = 0;
            }
            else{
                v[i] = sum;
                sum = 0;
            }
        }
        else if (v[i]==-1 && i==n-1){
            if (v[0]<0){
                v[i] = 0;
            }
            else{
                v[i] = v[0];
                sum = 0;
            }
        }
    }
    cout << sum << endl;    
    for (int x:v){
        cout << x << " ";
    }
    cout << endl;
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

    // solve();

    return 0;
}