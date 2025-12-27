#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
    char s[n];
    int ans;
    int z = 0;
    for (int i = 0; i < n;i++){
        cin >> s[i];
        if (s[i]=='.'){
            z++;
        }
    }
    for (int i = 0; i < n - 2;i++){
        if (s[i]=='.' && s[i+1]=='.' && s[i+2]=='.'){
            cout << 2 << endl;
            return;
        }
    }
    cout << z << endl;
}
int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}