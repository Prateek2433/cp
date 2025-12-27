#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    string s, t;
        cin >> s >> t;
        int n = t.size();

        vector<int> itna_hi_hai(26, 0), itna_chahiye(26, 0);
        for (char ch : t) itna_hi_hai[ch - 'a']++;
        for (char ch : s) itna_chahiye[ch - 'a']++;

        bool possible = true;
        for (int i = 0; i < 26; ++i){
            if (itna_hi_hai[i] < itna_chahiye[i]){
                possible = false;
            }
        }
        if (!possible) {
            cout << "Impossible\n";
            return; 
        }

        string ans;
        ans.reserve(n);
        int pos = 0;

        for (int placed = 0; placed < n; ++placed) {
            for (int c = 0; c < 26; ++c) {
                if (itna_hi_hai[c] == 0) continue;

                bool hosaktahai;
                if (pos < (int)s.size() && c == s[pos] - 'a') {
                    hosaktahai = (itna_hi_hai[c] >= itna_chahiye[c]);
                } else {
                    hosaktahai = (itna_hi_hai[c] - 1 >= itna_chahiye[c]);
                }

                if (!hosaktahai) continue;

                ans.push_back(char('a' + c));
                itna_hi_hai[c]--;
                if (pos < (int)s.size() && c == s[pos] - 'a') {
                    itna_chahiye[c]--;
                    pos++;
                }
                break;
            }
        }

        cout << ans << '\n';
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