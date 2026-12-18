#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 50, 20, 40, 30};

    sort(v.begin(), v.end(), [](int a, int b) {
        return a > b;
    });

    cout << "Descending Order: ";

    for (int x : v) {
        cout << x << " ";
    }

    return 0;
}