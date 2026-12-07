#Sort Array By Parity
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int h = n - 1;

        while (l < h) {
            if (nums[l] % 2 == 0) {
                l++;
            }
            else if (nums[h] % 2 != 0) {
                h--;
            }
            else {
                swap(nums[l], nums[h]);
                l++;
                h--;
            }
        }

        return nums;
    }
};
#time complexity:O(n)
#space complexity:O(1)