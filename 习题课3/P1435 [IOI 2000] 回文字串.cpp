#include <iostream>
#include <vector>

using namespace std;

int main(){
    string s;
    cin >> s;
    int l = s.length();
    vector<vector<int>> dp = vector<vector<int>> (l, vector<int>(l, 0));
    for(int i = l - 2; i >= 0; --i){
        for(int j = i + 1; j < l; ++j){
            if(s[i] == s[j]){
                dp[i][j] = dp[i + 1][j - 1];
            }
            else{
                dp[i][j] = min(dp[i][j - 1], dp[i + 1][j]) + 1;
            }
        }
    }
    cout << dp[0][l - 1];
    return 0;
}