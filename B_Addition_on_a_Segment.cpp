#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long n;
    cin >> n;
    long long s = 0;
    long long z = 0;
    for (long long i = 0; i < n;i++){
        int x;
        cin >> x;
        s += x;
        if (x==0){
            z++;
        }
    }
    long long ans1 =  s -n+ 1;
    long long ans2 = n - z;
    if (ans1>ans2){
        cout << ans2 << endl;
    }
    else{
        cout << ans1 << endl;
    }
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}