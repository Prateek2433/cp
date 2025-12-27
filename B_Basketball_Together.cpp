#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

void solve(){
    int n,d;
    cin >> n>>d;
    vector<int> p(n);
    for (int i = 0; i < n;i++){
        cin >> p[i];
    }
    sort(p.begin(), p.end());
    int st = 0, end = n - 1;
    int ans = 0;
    while(st<=end){
        int leader = p[end];
        int required = d / leader + 1;
        int available = end - st + 1;
        if (available>=required){
            ans++;
            st = st + required - 1;
            end--;
        }
        else{
            break;
        }
    }
    cout << ans << endl;
    return;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}