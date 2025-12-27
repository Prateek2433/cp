#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    string s;
    getline(cin, s);
    string ans;
    for (int i = 0; i < s.size();i++){
        if (s[i]!=' '){
            ans += s[i];
        }
        while(s[i]!=' ' && i<s.size()){
            i++;
        }
    }
    cout << ans << endl;
    return;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    cin.ignore();
    while(t--){
        solve();
    }
    return 0;
}