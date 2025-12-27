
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
    int n;
    cin >> n;
    int a[n];
    read(a, n);
    unordered_map<int, int> freq;
    for (int i = 0; i < n; i++){
        freq[a[i]]++;
    }
    if (freq.size()==1){
        cout << "YES" << endl;
    }
    else if (freq.size()>2){
        cout<<"NO" << endl;
    }
    else{
        auto it = freq.begin();
        int c1 = it->second;
        it++;
        int c2 = it->second;
        if (llabs(c1 - c2) <= 1){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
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