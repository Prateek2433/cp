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
    string s;
    cin >> s;
    string t = s + s;
    vector<int> vector1;
    for (int i = 0; i < 2 * n;i++){
        if (t[i]=='1'){
            vector1.push_back(i);
        }
    }
    int pointer = 0;
    int ans = 0;
    for (int i = 0; i < n;i++){
        if (s[i]=='1'){
            continue;
        }
        int leftpointer;
        while(pointer<2*n && vector1[pointer]<i) pointer++;
        if (pointer==0){
            leftpointer = vector1.back();
        }
        else{
            leftpointer = vector1[pointer - 1];
        }
        ans = max(ans, ((i - leftpointer) % n + n) % n);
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