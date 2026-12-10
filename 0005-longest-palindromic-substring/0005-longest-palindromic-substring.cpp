class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        if (n < 2) return s;
        
        int start = 0;
        int maxLen = 1;
        
        for (int i = 0; i < n; ++i) {
            // Odd-length palindrome centered at i
            expandAroundCenter(s, i, i, start, maxLen);
            // Even-length palindrome centered between i and i + 1
            expandAroundCenter(s, i, i + 1, start, maxLen);
        }
        
        return s.substr(start, maxLen);
    }
    
private:
    void expandAroundCenter(const string& s, int left, int right, int& start, int& maxLen) {
        while (left >= 0 && right < s.length() && s[left] == s[right]) {
            left--;
            right++;
        }
        
        int currentLen = right - left - 1;
        if (currentLen > maxLen) {
            maxLen = currentLen;
            start = left + 1;
        }
    }
};