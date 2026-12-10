#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;
        
        while (mid <= high) {
            if (nums[mid] == 0) {
                // Swap 0 into the left partition and advance both low and mid
                swap(nums[low++], nums[mid++]);
            } else if (nums[mid] == 1) {
                // 1 belongs in the middle partition; just advance mid
                ++mid;
            } else {
                // Swap 2 into the right partition and shrink high
                // Do NOT increment mid because the swapped element from high hasn't been inspected yet
                swap(nums[mid], nums[high--]);
            }
        }
    }
};