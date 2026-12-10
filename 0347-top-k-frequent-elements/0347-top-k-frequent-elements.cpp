#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        
        // Step 1: Count frequency of each element
        unordered_map<int, int> freqMap;
        for (int num : nums) {
            freqMap[num]++;
        }
        
        // Step 2: Place elements into buckets indexed by their frequency
        vector<vector<int>> buckets(n + 1);
        for (const auto& [num, freq] : freqMap) {
            buckets[freq].push_back(num);
        }
        
        // Step 3: Collect top k elements from highest frequency bucket to lowest
        vector<int> result;
        result.reserve(k);
        for (int freq = n; freq >= 1 && result.size() < k; --freq) {
            for (int num : buckets[freq]) {
                result.push_back(num);
                if (result.size() == k) {
                    return result;
                }
            }
        }
        
        return result;
    }
};