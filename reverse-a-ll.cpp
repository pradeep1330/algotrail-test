// Title: Reverse a LL
// Platform: takeUforward
// Problem URL: https://takeuforward.org/practice/dsa/reverse-a-ll
// Language: cpp
// Runtime: 0.050
// Memory: 86.52 KiB
// Test Cases: 106/106

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* nextNode = curr->next; // aage ka link save karo
            curr->next = prev;               // pointer ulta karo
            prev = curr;                     // prev ek step aage
            curr = nextNode;                 // curr ek step aage
        }

        return prev;
    }
};
