#include <iostream>
#include <vector>

using namespace std;

int main(){
    int t;
    int m;
    cin >> t >> m;
    vector<vector<int>> arr(m, vector<int>(2, 0));
    for(int i = 0; i < m; ++i){
        cin >> arr[i][0] >> arr[i][1];
    }

    vector<vector<int>> dp(m + 1, vector<int>(t + 1, 0));
    //dp[i][j] 只考虑前i株草药，在最多使用j单位时间的情况下，能够获得的最大价值。
    for(int i = 1; i < m + 1; ++i){
        for(int j = 1; j < t + 1; ++j){
            int time = arr[i - 1][0];//dp从一开始真正对应草药
            int value = arr[i - 1][1];//arr从零开始真正对应草药
            if(j >= time){
                dp[i][j] = max(dp[i - 1][j], value + dp[i - 1][j - time]);
            }
            else{
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    cout << dp[m][t];
}