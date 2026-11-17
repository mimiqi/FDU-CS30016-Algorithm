#include <iostream>
#include <set>

using namespace std;

int main(){
    int n;
    cin >> n;
    multiset<int> tmp;
    int cost = 0;
    int number;
    for(int i = 0; i < n; ++i){
        cin >> number;
        tmp.insert(number);
    }
    while(tmp.size() > 1){
        auto x = tmp.begin();
        int a = *x;
        cost += a;
        tmp.erase(x);
        auto y = tmp.begin();
        int b = *y;
        cost += b;
        tmp.erase(y);
        tmp.insert(a + b);
    }
    cout << cost;

}