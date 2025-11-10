#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <set>
using namespace std;


int main() {
    int nx, ny, nz;
    cin >> nx;
    set<int> X, Y, Z;

    for (int i = 0; i < nx; i++) {
        int val; cin >> val;
        X.insert(val);
    }

    cin >> ny;
    for (int i = 0; i < ny; i++) {
        int val; cin >> val;
        Y.insert(val);
    }

    cin >> nz;
    for (int i = 0; i < nz; i++) {
        int val; cin >> val;
        Z.insert(val);
    }

    vector<int> XY;
    set_intersection(X.begin(), X.end(), Y.begin(), Y.end(), back_inserter(XY));

    vector<int> XYZ;
    set_intersection(XY.begin(), XY.end(), Z.begin(), Z.end(), back_inserter(XYZ));

    cout << XYZ.size() << endl;
    for (int v : XYZ) cout << v << " ";
    cout << endl;

    return 0;
}
