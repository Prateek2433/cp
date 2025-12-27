#include <bits/stdc++.h>
using namespace std;
void solve();
int main(){
    int t;
    cin>>t;
    while(t--) solve();
}
void solve(){
    int n;
    cin >> n;

    vector<string> s(n);
    unordered_set<string> st;
    st.reserve(n * 2);

    for(int i = 0; i < n; i++){
        cin >> s[i];
        st.insert(s[i]);
    }

    string ans(n, '0');

    for(int i = 0; i < n; i++){
        int len = s[i].size();
        for(int cut = 1; cut < len; cut++){
            string_view left(s[i].data(), cut);
            string_view right(s[i].data() + cut, len - cut);

            if (
                st.find(string(left)) != st.end() &&
                st.find(string(right)) != st.end()
            ){
                ans[i] = '1';
                break;
            }
        }
    }

    cout << ans << endl;
}
