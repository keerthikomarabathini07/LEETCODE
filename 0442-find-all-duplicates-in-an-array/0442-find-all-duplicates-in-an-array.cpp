#include <vector>
#include <cmath>

using namespace std;

class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> duplicates;
        
        for (int i = 0; i < nums.size(); ++i) {
            // Get the original positive value (1-indexed)
            int val = abs(nums[i]);
            int idx = val - 1;
            
            if (nums[idx] < 0) {
                // Already negated means we have seen 'val' once before
                duplicates.push_back(val);
            } else {
                // Mark 'val' as seen by flipping the sign at index 'val - 1'
                nums[idx] = -nums[idx];
            }
        }
        
        return duplicates;
    }
};