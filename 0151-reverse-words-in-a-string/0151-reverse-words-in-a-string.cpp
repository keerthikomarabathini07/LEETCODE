#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        // Step 1: Reverse the entire string
        reverse(s.begin(), s.end());
        
        int n = s.size();
        int idx = 0; // Write pointer for the cleaned string
        
        for (int i = 0; i < n; ++i) {
            if (s[i] != ' ') {
                // Add a single space before the word (if it's not the first word)
                if (idx != 0) {
                    s[idx++] = ' ';
                }
                
                // Copy the current word to the write pointer
                int j = i;
                while (j < n && s[j] != ' ') {
                    s[idx++] = s[j++];
                }
                
                // Step 2: Reverse the individual word back to normal order
                reverse(s.begin() + idx - (j - i), s.begin() + idx);
                
                // Advance read pointer to the end of the current word
                i = j;
            }
        }
        
        // Resize string to remove trailing leftover characters
        s.resize(idx);
        return s;
    }
};