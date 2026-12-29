//3842. Toggle Light Bulbs
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {0};
        int n=bulbs.size();
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            arr[bulbs[i]] = !arr[bulbs[i]];
        }

        for(int i = 1; i <= 100; i++) {
            if(arr[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
//time complexity:O(n)
//space complexity:o(n)