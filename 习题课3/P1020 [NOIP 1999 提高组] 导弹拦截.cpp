#include<iostream>
#include<vector>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> arr;
    int x;
    while(cin >> x){
        arr.push_back(x);
    }

    int n = arr.size();
    int len = 0;
    vector<int> tail(n, -1);


    for(int i = 0; i < n; ++i){
        int val = arr[i];
        int left = 0;
        int right = len;
        while(left < right){
            int mid = (left + right) / 2;
            if(tail[mid] >= val) left = mid + 1;
            else right = mid;
        }
        tail[left] = val;
        if(left < len) continue;
        if(left == len) ++len;
    }

    vector<int> aa;
    int aa_len = 0;
    for(int i = 0; i < n; ++i){
        if(aa.empty()){
            aa.push_back(arr[0]);
            ++aa_len;
        }
        else{
            int index = -1;
            for(int j = 0; j < aa_len; ++j){
                if(arr[i] <= aa[j] && index == -1 || arr[i] <= aa[j] && aa[index] > aa[j]){
                    index = j;
                }
            }
            if(index == -1){
                aa.push_back(arr[i]);
                ++aa_len;
            }
            else{
                aa[index] = arr[i];
            }

        }

    }

    cout << len << endl << aa.size();
}