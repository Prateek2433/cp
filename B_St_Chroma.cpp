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
    int n, x;
    cin >> n >> x;
    int a[n];
    if (n==1){
        cout << "0" << endl;
        return;
    }
    if (x==0){
        for (int i = 0; i < n;i++){
            cout << n - i-1 << " ";
        }
        cout << endl;
        return;
    }
    for (int i = 0; i < n;i++){
        a[i] = i;
    }
    if (x<n){
        swap(a[n - 1], a[x]);
    }
    for (int i = 0; i < n;i++){
        cout << a[i] << " ";
    }
    cout << endl;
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