#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}
bool check_prime(int n){
    if (n<2){
        return false;
    }
    for (int i = 2; i*i <=n;i++){
        if (n%i==0){
            return false;
        }
    }
    return true;
}
void solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &x:v){
        cin>>x;
    }
    sort(v.begin(), v.end());
    if (v[n-1]==v[0]){
        cout << "-1" << endl;
        return;
    }
    else{
        int it = 0;
        while(v[it]==v[0]){
            it++;
        }
        cout << it << " " << n - it << endl;
        for (int i = 0; i < it;i++){
            cout << v[i] << " ";
        }
        cout << endl;
        for (int i = it; i < n;i++){
            cout << v[i] << " ";
        }
        cout << endl;
    }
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