#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;
        
        for (int price : prices) {
            if (price < minPrice) {
                // Found a lower buying price
                minPrice = price;
            } else {
                // Check if selling at today's price beats the best profit so far
                maxProfit = max(maxProfit, price - minPrice);
            }
        }
        
        return maxProfit;
    }
};