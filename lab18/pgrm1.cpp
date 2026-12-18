#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {40, 10, 30, 20, 50};

    sort(v.begin(), v.end());

    cout << "Sorted Elements: ";

    for (int x : v) {
        cout << x << " ";
    }

    int key = 30;

    auto it = find(v.begin(), v.end(), key);

    if (it != v.end()) {
        cout << "\nElement Found: " << key;
    } else {
        cout << "\nElement Not Found";
    }

    return 0;
}