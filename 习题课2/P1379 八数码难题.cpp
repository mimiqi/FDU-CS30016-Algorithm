#include <iostream>
#include <unordered_map>
#include <string>
#include <queue>
#include <algorithm>

using namespace std;


int BFS(unordered_map<string, int>& dist, string init){
    queue<string> q;
    q.push(init);
    dist[init] = 0;
    int dr[4] = {-1, 1, 0, 0};//上下左右
    int dc[4] = {0, 0, -1, 1};
    while(!q.empty()){
        string cur = q.front();
        q.pop();
        if(cur == "123804765"){
            return dist[cur];
        }
        int zero = 0;
        for(int i = 0; i < 9; ++i){
            if(cur[i] == '0'){
                zero = i;
                break;
            }
        }
        int row = zero / 3;
        int col = zero % 3;

        for(int i = 0; i < 4; ++i){
            int newRow = row + dr[i];
            int newCol = col + dc[i];

            if(newRow < 0 || newRow >= 3 || newCol < 0 || newCol >= 3) continue;
            int newZero = 3 * newRow + newCol;
            string next = cur;
            swap(next[zero], next[newZero]);

            if(dist.find(next) == dist.end()){
                dist[next] = dist[cur] + 1;
                q.push(next);
            }
        }
    }
}

int main(){
    unordered_map<string, int> dist;
    string init;
    cin >> init;
    cout << BFS(dist, init) << endl;
    return 0;
}
