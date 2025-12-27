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
    int a[n], b[n];
    read(a, n);
    read(b, n);
    int score = 0;
    for (int i = 0; i < n;i++){
        if (i==n-1){
            score = max(score - a[i], b[i] - score);
        }
        else{
            int scoreA = score - a[i];
            int scoreB = b[i] - score;
            int futureB = max(scoreB - a[i + 1], b[i + 1] - scoreB);
            int futureA = max(scoreA - a[i + 1], b[i + 1] - scoreA);
            if (futureA>futureB){
                score = scoreA;
            }
            else{
                score = scoreB;
            }
        }
    }
    cout << score << endl;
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