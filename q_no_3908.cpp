//3908. Valid Digit Number
class Solution {
public:
    bool validDigit(int n, int x) {
        string s = to_string(n);

        if (s[0] - '0' == x)
            return false;

        if (s.find(to_string(x)) != string::npos)
            return true;

        return false;
    }
};
//Time Complexity: O(log n)
//Space Complexity: O(log n)