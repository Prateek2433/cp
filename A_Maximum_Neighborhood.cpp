#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if (n>2 && n<5) cout << 4 * pow(n, 2) - n - 4 << endl;
        else if (n<=2)
            cout << 3 * pow(n, 2) - n - 1 << endl;
        else
            cout << 5 * pow(n, 2) - 5 * n - 5 << endl;
    }
}