#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    int s;
    int a;
    int b;

    cin >> n >> s >> a >> b;
    vector<int> y;

    int tmp1, tmp2;
    for(int i = 0; i < n; ++i){
        cin >> tmp1 >> tmp2;
        if(tmp1 <= a + b){
            y.push_back(tmp2);
        }   
    }
    sort(y.begin(), y.end());
    int cost = 0;
    int ans = 0;
    for(size_t i = 0; i < y.size(); ++i){
        if(cost + y[i] <= s){
            ++ans;
            cost += y[i];
        }
        else{
            break;
        }
    }
    cout << ans;
    return 0;
}