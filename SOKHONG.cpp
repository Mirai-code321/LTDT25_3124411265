#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    long long N;
    while (cin >> N) {
        long long count = 0;
        while (N >= 5) {
            count += N / 5;
            N /= 5;
        }
        cout << count << endl;
    }
    return 0;
}
