#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int a[n];
        int x = 0,y = 0;
        for (int i = 0; i < n;i++){
            cin >> a[i];
            if (a[i]==-1){
                y++;
            }
            else{
                x++;
            }
        }
        int ans = 0;
        for (int i = 0;i<n;i++){
            if (x>=y && y%2==0){
                break;
            }
            else{
                x += 1;
                y -= 1;
                ans++;
            }
        }
        cout << ans << endl;
    }
}