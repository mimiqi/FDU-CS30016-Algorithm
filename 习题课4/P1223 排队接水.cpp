#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
using namespace std;

int main(){
    int n;
    cin >> n;
    int t;
    vector<pair<int, int>> vec;
    for(int i = 1; i <= n; ++i){
        cin >> t;
        vec.push_back(pair<int, int>{t, i});
    }
    sort(vec.begin(), vec.end(), [](const pair<int, int>& a, const pair<int, int>& b){
        if(a.first == b.first){
            return a.second < b.second;
        }
        return a.first < b.first;
    });
    for(auto v : vec){
        cout << v.second << ' ';
    }
    cout << endl;
    long long cost = 0;
    long long total = 0;

    for(auto v : vec){
        total += cost;
        cost += v.first;
    }

    double avg = static_cast<double>(total) / n;
    cout << fixed << setprecision(2) << avg;


}