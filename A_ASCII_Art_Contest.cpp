#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int a, b, c;
    cin >> a >> b >> c;
    int diff = max(abs(a - b), abs(b - c));
    diff = max(diff, abs(c - a));
    if (diff>=10){
        cout << "check again" << endl;
    }
    else{
        vector<int> v = {a, b, c};
        sort(v.begin(), v.end());
        cout <<"final " <<v[1] << endl;
    }
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}