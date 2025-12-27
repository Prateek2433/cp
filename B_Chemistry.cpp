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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    if (n - k == 1){
        cout << "YES" << endl;
        return;
    }
    map<char, int> freq;
    for (char c:s) freq[c]++;
    int count = 0;
    for (auto p:freq){
        if (p.second>=2 && p.second%2==0) count+=p.second/2;
        else if (p.second>=2 && p.second%2==1) count+=(p.second-1)/2;
    }

    if (count>=(n-k)/2) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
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