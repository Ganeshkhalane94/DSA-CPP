// Problem No. 347: Top K Frequent Elements
// Approach: Min Heap
// Time Complexity: O(n + m log k)
// Space Complexity: O(m + k)

#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
#include <functional>
using namespace std;

vector<int> topKFreq(vector<int>& nums, int k) {

    unordered_map<int, int> freq;

    for (int x : nums) {
        freq[x]++;
    }

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > min_heap;

    for (auto &p : freq) {
        min_heap.push({p.second, p.first});

        if ((int)min_heap.size() > k) {
            min_heap.pop();
        }
    }

    vector<int> result;

    while (!min_heap.empty()) {
        result.push_back(min_heap.top().second);
        min_heap.pop();
    }

    return result;
}

int main() {

    vector<int> arr = {1,1,1,2,3,4,3,4,5,5};

    int k = 2;

    vector<int> res = topKFreq(arr, k);

    for (auto x : res) {
        cout << x << " ";
    }

    return 0;
}