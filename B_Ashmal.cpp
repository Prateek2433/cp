#include <bits/stdc++.h>
using namespace std;

bool comp(const string &a, const string &b) {
    return a + b < b + a;
}

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    string a[n];
    read(a, n);


    string s = "";
    for (int i = 0; i < n;i++){
        string s1 = s + a[i];
        string s2 = a[i] + s;
        if(s1 < s2) s = s1;
        else s = s2;
    }
    cout << s << endl;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
