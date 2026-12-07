
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<int> x(n), y(n);

    for(int i = 0; i < n; ++i){
        cin >> x[i] >> y[i];
    }

    // 每一列的合法高度范围：(low[i], high[i])
    vector<int> low(n + 1, 0);
    vector<int> high(n + 1, m + 1);
    vector<bool> pipe(n + 1, false);

    for(int i = 0; i < k; ++i){
        int p, l, h;
        cin >> p >> l >> h;

        low[p] = l;
        high[p] = h;
        pipe[p] = true;
    }

    // dp[i][j]：到达横坐标 i、高度 j 的最少点击次数
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, INF));

    // 初始高度任意，不需要点击
    for(int j = 1; j <= m; ++j){
        dp[0][j] = 0;
    }

    int passed = 0;

    for(int i = 1; i <= n; ++i){

        int up = x[i - 1];
        int down = y[i - 1];

        // 1. 处理点击上升
        // 从低到高遍历，允许同一单位时间内多次点击
        for(int j = 1; j <= m; ++j){

            int nextHeight = min(m, j + up);

            // 从上一列开始第一次点击
            dp[i][nextHeight] = min(
                dp[i][nextHeight],
                dp[i - 1][j] + 1
            );

            // 在当前列继续点击
            dp[i][nextHeight] = min(
                dp[i][nextHeight],
                dp[i][j] + 1
            );
        }

        // 2. 处理不点击导致的下降
        for(int j = down + 1; j <= m; ++j){
            dp[i][j - down] = min(
                dp[i][j - down],
                dp[i - 1][j]
            );
        }

        // 3. 排除碰撞管道的非法状态
        for(int j = 1; j <= m; ++j){
            if(j <= low[i] || j >= high[i]){
                dp[i][j] = INF;
            }
        }

        // 4. 判断当前列是否仍然存在合法状态
        bool reachable = false;

        for(int j = 1; j <= m; ++j){
            if(dp[i][j] != INF){
                reachable = true;
                break;
            }
        }

        // 无法继续飞行
        if(!reachable){
            cout << 0 << '\n';
            cout << passed << '\n';
            return 0;
        }

        // 成功通过当前管道
        if(pipe[i]){
            ++passed;
        }
    }

    // 成功到达终点，取所有高度中的最小代价
    int ans = INF;

    for(int j = 1; j <= m; ++j){
        ans = min(ans, dp[n][j]);
    }

    cout << 1 << '\n';
    cout << ans << '\n';

    return 0;
}
