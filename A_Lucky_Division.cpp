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
    cin >> n;
    vector<int> v = {4, 7, 47, 74, 444, 447, 474, 477, 744, 747, 774, 777};
    for (auto x:v){
        if (n%x==0){
            cout<<"YES"<<endl;
            return;
        }
        else if (x>n){
            cout << "NO" << endl;
            return;
        }
    }
    cout << "NO" << endl;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // int t;
    // cin >> t;
    // while(t--){
    //     solve();
    // }

    solve();

    return 0;
}