#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixCount;
        prefixCount[0] = 1; // Base case: empty prefix has sum 0
        
        int prefixSum = 0;
        int totalSubarrays = 0;
        
        for (int num : nums) {
            prefixSum += num;
            
            // Check if there is a previous prefix sum such that (prefixSum - prevSum == k)
            auto it = prefixCount.find(prefixSum - k);
            if (it != prefixCount.end()) {
                totalSubarrays += it->second;
            }
            
            // Record the current prefix sum frequency
            prefixCount[prefixSum]++;
        }
        
        return totalSubarrays;
    }
};