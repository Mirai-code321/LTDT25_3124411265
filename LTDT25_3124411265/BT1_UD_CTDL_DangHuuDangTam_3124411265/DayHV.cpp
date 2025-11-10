#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <set>
using namespace std;


int main() {
    int n; cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    set<int> elements(arr.begin(), arr.end());

    if (elements.size() == n) {
        bool isTrue = true;
        for (int i = 1; i <= n; i++) {
            if (elements.find(i) == elements.end()) {
                isTrue = false;
                break;
            }
        }
        if (isTrue) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }

    }
    else {
        cout << "NO" << endl;
    }
    return 0;
}
