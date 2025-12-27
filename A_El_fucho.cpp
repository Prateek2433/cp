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
    // int winner = n;
    // int loser = 0;
    // int ans = 0;
    // while(1){
    //     ans += winner / 2 + loser / 2;
    //     loser -= loser / 2;
    //     loser += winner / 2;
    //     winner -= winner / 2;
    //     if (winner==1 && loser==1){
    //         ans++;
    //         break;
    //     }
    // // }
    // cout << ans << endl;
    cout << 2 * n - 2 << endl;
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