#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        int arr[n];
        int same = 1;
        int sorted = 1;
        for (int i = 0; i < n;i++){
            cin >> arr[i];
            if (i!=0 && arr[i]!=arr[i-1] ){
                same=0;
            }
            if (i!=0 && arr[i]<arr[i-1]){
                sorted = 0;
            }
        }
            if (k != 1)
            {
                cout << "YES" << endl;
            }
            else if (k==1 && (same==1 || sorted==1)){
                cout << "YES" << endl;
            }
            else{
                cout << "NO" << endl;
            }
        }
}