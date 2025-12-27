#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    int a[n];
    read(a, n);
    set<int> s;
    for (int i = 0; i < n;i++){
        s.insert(a[i]);
    }
    int size = s.size();
    if (s.find(size)!=s.end()){
        cout << size << endl;
    }
    else{
        cout << *(s.upper_bound(size))<< endl;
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