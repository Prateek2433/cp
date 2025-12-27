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
    int n, k;
    cin >> n>>k;
    int a[n];
    int ans = 0;
    for (int i = 0; i < n;i++){
        cin >> a[i];
    }
    if (k%2==1){
        for (int i = 0; i < n;i++){
            if (a[i]%2==1) a[i]+=k;
        }
        for (int i = 0; i < n;i++){
            cout << a[i] << " ";
        }
        cout << endl;
    }
    else{
        if (k%3==2){
            for (int i = 0; i < n;i++){
                if (a[i]%3==2){
                    a[i] += 2 * k;
                }
                else if (a[i]%3==1){
                    a[i] += k;
                }
            }
        }
        else if (k%3==1){
            for (int i = 0; i < n;i++){
                if (a[i]%3==2){
                    a[i] += k;
                }
                else if (a[i]%3==1){
                    a[i] += 2 * k;
                }
            }
        }
        else{
            int num = -1;
            for (int i = 0; i < n; i++) {
                if (a[i]%3==2){
                    num = a[i];
                    break;
                }
            }
            for (int i = 0; i < n;i++){
                while(a[i]%num!=0){
                    a[i] += k;
                }
            }
        }
        for (int i = 0; i < n; i++){
            cout << a[i] << " ";
        }
        cout << endl;
    }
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