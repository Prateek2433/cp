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
    cin>>n;
    int a[n];
    int flag = 0;
    int count = 0;
    int left = -1, right = -1;
    for (int i = 0; i < n;i++){
        cin >> a[i];
        if (a[i]!=0){
            flag = 1;
            left = i;
            right = max(right, left);
        }
        else{
            count++;
            right = n + 1;
        }
    }
    if (n==1 && a[0]!=0){
        cout << "1" << endl;
        return;
    }
    if (flag==0){
        cout << "0" << endl;
        return;
    }
    else{
        if (count==0){
            cout << "1" << endl;
        }
        else{
            if (right!=n+1){
                cout << "2" << endl;
            }
        }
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