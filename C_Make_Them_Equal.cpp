#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}
bool isprime(int n){
    if (n==1) return false;
    for (int i = 2; i * i <= n;i++){
        if (n%i==0){
            return false;
        }
    }
    return true;
}
void solve(){
    int n;
    cin >> n;
    char c;
    cin >> c;
    string s;
    cin >> s;
    vector<int> v;
    int ans = 0;
    for (int i = 1; i < n;i++){
        if (s[i]!=c && isprime(i)==false){
            v.push_back(i);
        }
        else if (s[i] == c &&isprime(i) == true){
            ans++;
        }
    }
    for (int x:v){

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