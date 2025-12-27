#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)
using ll = long long;

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    ll sum = 0;
    int oddcount = 0;
    for (int i = 0; i < n;i++){
        cin >> a[i];
        sum += a[i];
        if (a[i]%2==1){
            oddcount++;
        }
    }
    if (oddcount==0 || oddcount==n){
        cout << *max_element(a.begin(), a.end()) << endl;
        return;
    }
    cout << sum - oddcount + 1 << endl;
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