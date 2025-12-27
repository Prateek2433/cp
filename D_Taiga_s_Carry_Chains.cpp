#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;
    cin >> n >> k;

    if (k == 0) {
        cout << 0 << endl;
        return;
    }
    vector<int> turn;
    int currentturn = 0;
    int flag = 0;
    long long answer = 0;
    long long alpha=0;
    int gamma = 0;
    while(gamma > 0){
        if(alpha == 0){
            alpha += 1;
            --gamma;
            break;
        }
        int p=0;
        int r = 0;
        for(int idx = p; idx < 63; ++idx){
            if( ((alpha >> idx) & 1ULL) ){
                r++;
                break;
            }
            else ;
        }
        answer += r;
        gamma--;
    }
    for (int i = 0; i <=30; i++) {
        if ((n >> i) & 1) {
            currentturn++;
            flag = 1;
        }
        else {
            if (currentturn > 0) {
                turn.push_back(currentturn);
                currentturn = 0;
                flag = 0;
            }
        }
    }
    if (flag!=0) {
        turn.push_back(currentturn);
    }

    int size = turn.size();
    int S = 0;
    for (int n : turn) S += n;

    if (k > size) {
        cout << S + k - 1 << endl;
        return;
    }

    int ans = 0;
    for (int i = 0; i + k <= size; ++i) {
        int sum = 0;
        for (int j = 0; j < k; ++j) {
            sum += turn[i + j];
        }
        ans = max(ans, sum);
    }

    cout << ans + (k - 1) << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}