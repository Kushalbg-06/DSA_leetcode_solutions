#1290 Convert Binary Number in a Linked List to Integer
class Solution {
    public:
        int getDecimalValue(ListNode* head) {
            int result = 0;
    
            while(head != nullptr) {
                result = result * 2 +head->val;
                head = head->next;
            }
    
            return result;
        }
    };
#time complexity:O(n)
#space complexity:O(n)
