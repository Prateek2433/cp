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
    ll n;
    cin>>n;
    if (n%2==1){
        cout<<"YES"<<endl;
        return;
    }
    while(n!=0){
        if (n>=3 && n%2!=0){
            cout << "YES" << endl;
            return;
        }
        else{
            n /= 2;
        }
    }
    cout << "NO" << endl;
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