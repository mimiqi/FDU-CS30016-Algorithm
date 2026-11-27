#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; ++i){
        cin >> arr[i];
    }

    vector<int> dp(n, 0);
    int ans = arr[0];
    for(int i = 0; i < n; ++i){
        if(i == 0){
            ans = max(ans, arr[0]);
            dp[0] = max(arr[0], 0);
            
        }
        else{
            dp[i] = max(arr[i], dp[i - 1] + arr[i]);
            ans = max(ans, dp[i]);
        }
    }
    cout << ans;
    return 0;
}