#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define endl '\n'
#define f(i,a,b) for(int i = (a); i < (b); i++)
#define fe(i,a,b) for(int i = (a); i <= (b); i++)

template <typename T>
void read(T a[], int n){
    for(int i = 0; i < n; i++) cin >> a[i];
}

ll power(ll x, ll n){
    if(n == 0) return 1;
    ll half = power(x, n / 2);
    if(n % 2 == 0) return half * half;
    else return x * half * half;
}

void solve(){
    int n;
    cin>>n;
    vector<int> v(n);
    set<int> s;
    for (auto &x:v){
        cin >> x;
        s.insert(x);
    }
    if (s.size()==1){
        cout << n << " ";
        for (int i = 1; i < n;i++){
            cout << i << " ";
        }
        cout<<endl;
        return;
    }
    else{
        vector<int> p(n);
        for (int i = 0; i < n;i++){
            p[i] = i + 1;
        }
        for (int i = 0; i < n - 1; i++){
            if (v[i] == v[i + 1]){
                int count = 0;
                int start = i;
                while(i<n-1 && v[i]==v[i+1]){
                    count++;
                    i++;
                }
                p[start] = i + 1;
                for (int j = start + 1; j <= i;j++){
                    p[j]=
                }
            }
        }
        return;
    }
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        solve();
    }

    // solve();

    return 0;
}