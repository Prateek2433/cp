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
    int n,k;
    cin >> n>>k;
    if (k==n*n-1){
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
    int flag = 0;
    for (int i = 0; i < n;i++){
        for (int j = 0; j < n;j++){
            if (k!=0){
                cout << 'U';
                k--;
                if (i==n-1 && k==0) flag=1;
                continue;
            }
            else if (k==0 && flag==0){
                if (i!=n-1){
                    cout << 'D';
                    continue;
                }
                else if (i==n-1){
                    if (j==0){
                        cout << 'R';
                        continue;
                    }
                    else{
                        cout << 'L';
                        continue;
                    }
                }
            }
            if (flag==1){
                cout << "R";
                flag = 0;
            }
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