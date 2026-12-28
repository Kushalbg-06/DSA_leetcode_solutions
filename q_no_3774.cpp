//3774. Absolute Difference Between Maximum and Minimum K Elements
class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int a = 0, b = 0;
        for (int i = 0; i < k; i++) {
            a += nums[i];
        }
        while (k != 0) {
            b += nums[n - 1];
            n--;
            k--;
        }
        int sum = abs(a - b);
        return sum;
    }
};
//time complexity:O(n);
//space complexity:O(1)