#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve(){
    string s;
    cin >> s;
    if (s.length() <= 2) {
        cout << "NO" << endl;
        return;        
    }
    if (s[0]=='1' && s[1]=='0'){
        if (s.length()>3){
            if (s[2]>='1'){
                cout << "YES" << endl;
                return;
            }
            else{
                cout << "NO" << endl;
                return;
            }
        }
        else if (s.length()==3){
            if (s[2]>='2'){
                cout << "YES" << endl;
                return;
            }
            else{
                cout << "NO" << endl;
                return;
            }
        }
    }
    else{
        cout << "NO" << endl;
        return;
    }
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
