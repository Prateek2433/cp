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
    int n;
    cin >> n;
    int a[n];
    ll sum = 0;
    for (int i = 0;i<n;i++){
        cin >> a[i];
        sum += a[i];
    }
    if (2*sum%n!=0){
        cout<<"0"<<endl;
        return;
    }
    sum = 2 * sum / n;
    unordered_map<int,int> m;
    ll ans = 0;
    for (int i = 0; i < n;i++){
        int need = sum - a[i];
        if (m.find(need)!=m.end()){
            ans+=m[need];
        }
        m[a[i]]++;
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