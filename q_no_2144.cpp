#2144. Minimum Cost of Buying Candies With Discount
class Solution {
public:
    int minimumCost(vector<int>& cost) {
        int n = cost.size();
        int sum = 0;

        sort(cost.rbegin(), cost.rend());

        for(int i = 0; i < n; i++) {
            if(i % 3 != 2) {
                sum += cost[i];
            }
        }

        return sum;
    }
};
#time complexity:O(n logn)
#space complexity:O(1)
