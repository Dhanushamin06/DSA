#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<vector<int>> arr = {{1, 8}, {15, 6}, {8, 10}, {15, 18}};
    unordered_map<int, int> count;


    for (auto pair : arr) {
        for (int num : pair) {
            count[num]++;
        }
    }

    cout << "Common elements: ";
    for (auto [num, freq] : count) {
        if (freq > 1) {
            cout << num << " ";
        }
    }

    return 0;
}
