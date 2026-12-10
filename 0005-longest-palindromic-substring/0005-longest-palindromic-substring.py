class Solution:
    def longestPalindrome(self, s: str) -> str:
        n = len(s)
        if n < 2:
            return s
            
        start, max_len = 0, 1
        
        def expand_around_center(left: int, right: int) -> None:
            nonlocal start, max_len
            while left >= 0 and right < n and s[left] == s[right]:
                left -= 1
                right += 1
                
            current_len = right - left - 1
            if current_len > max_len:
                max_len = current_len
                start = left + 1
                
        for i in range(n):
            expand_around_center(i, i)      # Odd length
            expand_around_center(i, i + 1)  # Even length
            
        return s[start:start + max_len]
        