#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    char c;
    cin >> n >> c;
    string s;
    s.reserve(2 * n);
    cin >> s;
    if (c=='g'){
        cout << "0" << endl;
        return;
    }
    s = s + s;
    int last = -1;
    int ans = 0;
    for (int i = 2 * n - 1; i >= 0; i--){
        if (s[i]=='g') last=i;
        if (i < n && s[i]==c){
            ans = max(ans, last - i);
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
    while(t--){
        solve();
    }
    return 0;
}