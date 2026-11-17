
#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        unordered_set<int> seen;
        bool first = true;

        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;

            // insert(x).second 为 true，说明首次出现
            if (seen.insert(x).second) {
                if (!first) {
                    cout << ' ';
                }
                cout << x;
                first = false;
            }
        }

        cout << '\n';
    }

    return 0;
}

