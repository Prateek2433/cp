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
    int n, q;
    cin >> n >> q;
    int a[n];
    int sum = 0;
    for (int i = 0; i < n;i++){
        cin >> a[i];
        sum += a[i];
    }
    int temp = -1;
    vector<bool> used(n, false);
    while (q--){
        int t;
        cin >> t;
        if (t == 2){
            int x;
            cin >> x;
            temp = x;
            sum = n * x;
            fill(used.begin(), used.end(), false);
        }
        else{
            int i, x;
            cin >> i >> x;
            i--;
            int old;
            if (temp==-1){
                sum -= a[i];
                sum += x;
                a[i] = x;
                used[i] = true;
                cout << sum << endl;
                continue;
            }
            if (used[i]){
                old = a[i];
            }
            else{
                old=temp;
            }
            sum -= old;
            sum += x;
            a[i] = x;
            used[i] = true;
        }
        cout << sum << endl;
    }
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}