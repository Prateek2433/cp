#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin >> t;
    while(t--){
        long long n, x;
        cin >> n >> x;
        long long arr[n];
        long long ans;
        for (int i = 0; i < n;i++){
            cin >> arr[i];
        }
        ans = arr[0];
        for (int i = 0; i < n-1;i++){
            int diff = 0;
            diff = arr[i + 1] - arr[i];
            if (diff>ans){
                ans = diff;
            }
        }
        if (2*(x-arr[n-1])>=ans){
            cout << 2*(x - arr[n - 1]) << endl;
        }
        else{
            cout << ans << endl;
        }
    }
}