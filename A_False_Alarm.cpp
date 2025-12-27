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
    int n, x;
    cin >> n >> x;
    int a[n];
    read(a, n);
    int first = -1, second = -1;
    for (int i = 0;i<n;i++){
        if (a[i]==1){
            first = i;
            break;
        }
    }
    for (int i = n - 1; i >= 0;i--){
        if (a[i]==1){
            second = i;
            break;
        }
    }
    if (first==-1 && second==-1){
        cout << "YES" << endl;
            return;
    }
    else if (first==second){
        cout << "YES" << endl;
        return;
    }
    else if (second-first+1<=x){
        cout << "YES" << endl;
        return;
    }
    else{
        cout << "NO" << endl;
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