#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

int main(){
    string s;
    cin >> s;
    if (s=="first"){
        ll n;
        cin >> n;
        vector<ll> a(n);
        for (ll &x:a) cin>>x;
        string ans="";
        for (ll i = 0; i < n;i++){
            ans += 'a' + a[i]-1;
        }
        cout << ans << endl;
        return 0;
    }
    else{
        string s;
        cin >> s;
        ll n = s.length();
        cout << n << endl;
        for (ll i = 0; i< n;i++){
            cout << s[i] - 'a' +1 << " ";
        }
        cout << endl;
        return 0;
    }
}