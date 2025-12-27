#include <bits/stdc++.h>
using namespace std;

#define int long long

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n;
    cin >> n;
    int a[n];
    read(a, n);
    int count = 0;
    int biggest = 0;
    for (int i = 0; i < n;i++){
        if (a[i]==0){
            count++;
            if (count>biggest){
                biggest = count;
            }
        }
        else{
            count = 0;
        }
    }
    cout << biggest << endl;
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