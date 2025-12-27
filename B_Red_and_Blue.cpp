#include <bits/stdc++.h>
using namespace std;

using ll = long long;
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
    int r[n];
    read(r, n);
    int m;
    cin >> m;
    int b[m];
    read(b, m);
    int par1 = 0, par2 = 0;
    int currsum = 0;
    for (int i = 0;i<n;i++){
        currsum += r[i];
        par1 = max(par1, currsum);
    }
    currsum = 0;
    for (int i = 0;i<m;i++){
        currsum += b[i];
        par2 = max(par2, currsum);
    }
    cout<<par1+par2<<endl;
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