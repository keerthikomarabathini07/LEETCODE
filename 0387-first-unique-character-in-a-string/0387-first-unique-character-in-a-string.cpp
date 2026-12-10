#include <string>

using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        int counts[26] = {0};
        
        // Step 1: Count frequency of every character
        for (char c : s) {
            counts[c - 'a']++;
        }
        
        // Step 2: Return the index of the first character with frequency 1
        for (int i = 0; i < s.size(); ++i) {
            if (counts[s[i] - 'a'] == 1) {
                return i;
            }
        }
        
        return -1;
    }
};