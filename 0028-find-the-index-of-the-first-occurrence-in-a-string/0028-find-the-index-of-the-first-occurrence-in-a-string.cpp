#include <string>

using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();
        
        if (m == 0) return 0;
        if (n < m) return -1;
        
        // Only iterate up to (n - m) since a full match requires at least m characters
        for (int i = 0; i <= n - m; ++i) {
            int j = 0;
            while (j < m && haystack[i + j] == needle[j]) {
                ++j;
            }
            if (j == m) {
                return i; // Full match found starting at index i
            }
        }
        
        return -1;
    }
};