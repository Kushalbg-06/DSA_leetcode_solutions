#1051. Height Checker
class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int n = heights.size();

        vector<int> change = heights;

        sort(change.begin(), change.end());

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (heights[i] != change[i]) {
                count++;
            }
        }

        return count;
    }
};
#time complexity:O(n logn)
#space complexity:O(n)