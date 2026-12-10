#include <vector>
#include <cmath>

using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        
        // Step 1: Mark the presence of each number by negating the value at index (val - 1)
        for (int i = 0; i < n; ++i) {
            int idx = abs(nums[i]) - 1;
            if (nums[idx] > 0) {
                nums[idx] = -nums[idx];
            }
        }
        
        // Step 2: Indices with positive values correspond to missing numbers (i + 1)
        vector<int> missing;
        for (int i = 0; i < n; ++i) {
            if (nums[i] > 0) {
                missing.push_back(i + 1);
            }
        }
        
        return missing;
    }
};