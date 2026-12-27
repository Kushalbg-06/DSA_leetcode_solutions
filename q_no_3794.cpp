//3794. Reverse String Prefix
class Solution {
public:
    string reversePrefix(string s, int k) {
        string b = s.substr(0, k);

        reverse(b.begin(), b.end());

        for(int i = 0; i < k; i++) {
            s[i] = b[i];
        }

        return s;
    }
};
//time complexity:O(n);
//space complexity:O(n);