//3783. Mirror Distance of an Integer
class Solution {
public:
    int mirrorDistance(int n) {
        int a=n;
        int rev=0;
        while(n!=0){
            int b=n%10;
            rev =rev*10+ b;
            n=n/10;
        }
        int sum= abs(a-rev);
        return sum;
    }
};
//time complexity:O(n)
//space complexity:O(1)
