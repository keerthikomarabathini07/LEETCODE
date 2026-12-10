#include <string>

using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if (ransomNote.size() > magazine.size()) {
            return false;
        }
        
        int counts[26] = {0};
        
        // Step 1: Tally all available characters in magazine
        for (char c : magazine) {
            counts[c - 'a']++;
        }
        
        // Step 2: Consume characters needed for ransomNote
        for (char c : ransomNote) {
            if (--counts[c - 'a'] < 0) {
                return false;
            }
        }
        
        return true;
    }
};