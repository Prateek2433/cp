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
    int a[n];
    read(a, n);
    int flag = 0;
    for (int i = 1; i < n;i+=2){
        if (i+1<n){
            if (a[i]<a[i-1]+a[i+1]){
                flag = 1;
            }
        }
        else if (n%2==0 && i==n-1){
            if (a[i-1]>a[i]){
                flag = 1;
            }
        }
    }
    int ans = 0;
    if (flag==0){
        ans = 0;
    }
    else{
        for (int i = 1; i < n;i+=2){
            if (i+1<n){
                while(a[i-1]>=0 && a[i+1]>=0 && a[i]<a[i-1]+a[i+1]){
                    a[i-1]--;
                    ans++;
                }
                if (a[i-1]==0){
                    while(a[i+1]>=0 && a[i]<a[i-1]+a[i+1]){
                        a[i+1]--;
                        ans++;
                    }
                }
                if (a[i+1]==0){
                    ans += a[i];
                }
            }
            else if (n%2==0 && i==n-1){
                while(a[i-1]>a[i]){
                    a[i - 1]--;
                    ans++;
                }
            }
        }
    }
    cout << ans << endl;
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