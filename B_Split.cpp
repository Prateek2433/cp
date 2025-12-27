#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;

        unordered_map<int,int> f;
        for(int i=0;i<2*n;i++){
            int x;
            cin >> x;
            f[x]++;
        }

        int odd = 0, even = 0;
        for(auto &p : f){
            if(p.second % 2) odd++;
            else even++;
        }

        int best = 0;
        int up = min(even, n);

        for(int x = up; x >= 0; x--){
            int left = n - x;
            if(left < 0) continue;
            if(left % 2 == 0){
                best = x;
                break;
            }
            else{
                if(odd >= 1 && left >= 1){
                    best = x;
                    break;
                }
            }
        }

        cout << odd + 2*best << "\n";
    }
    return 0;
}
