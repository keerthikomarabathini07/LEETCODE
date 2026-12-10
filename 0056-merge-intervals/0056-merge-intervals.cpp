#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) return {};
        
        // Step 1: Sort intervals based on start times (default vector<int> comparison)
        sort(intervals.begin(), intervals.end());
        
        vector<vector<int>> merged;
        merged.push_back(intervals[0]);
        
        // Step 2: Merge overlapping intervals in a single pass
        for (int i = 1; i < intervals.size(); ++i) {
            if (intervals[i][0] <= merged.back()[1]) {
                // Overlap exists: extend the end of the last merged interval
                merged.back()[1] = max(merged.back()[1], intervals[i][1]);
            } else {
                // No overlap: start a new interval
                merged.push_back(intervals[i]);
            }
        }
        
        return merged;
    }
};