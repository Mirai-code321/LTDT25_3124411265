#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

int findTripleText(const string& text) {
    if (text.length() < 3) {
        return 0;
    }
    unordered_map<string, int> tripleCount;

    for (int i = 0; i <= (int)text.length() - 3; i++) {
        string a = text.substr(i, 3);
        tripleCount[a]++;
    }
    int maxCount = 0;
    for (const auto& pair : tripleCount) {
        maxCount = max(maxCount, pair.second);
    }
    return maxCount;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        string s;
        cin >> s;
        cout << findTripleText(s) << endl;
    }
    return 0;
}
