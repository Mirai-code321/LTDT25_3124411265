#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

vector<int> sieve(int n) {
    vector<bool> isPrime(n + 1, true);
    vector<int>  primes;
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i <= n; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
            for (int j = i * 2; j <= n; j += i) {
                isPrime[j] = false;
            }
        }
    }
    return primes;
}

int main() {
    int N;
    while (cin >> N) {
        vector<int> primes = sieve(N);
        vector<int> exponents;

        for (int p : primes) {
            int exp = 0, temp = N;
            while (temp > 0) {
                exp += temp / p;
                temp /= p;
            }
            exponents.push_back(exp);
        }
        for (size_t i = 0; i < exponents.size(); i++) {
            cout << exponents[i];
            if (i + 1 < exponents.size()) cout << " ";
        }
        cout << "\n";
    }
    return 0;
}
