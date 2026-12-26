/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (head == nullptr) {
            return head;
        }
        
        ListNode* dummy = new ListNode(0, head);
        
        ListNode* counter = head;
        int count = 0;
        while (counter != nullptr) {
            count++;
            counter = counter->next; 
        }

        int steps = count - n;
        ListNode* curr = dummy;
        while (steps > 0) {
            curr = curr->next;
            steps--;
        }
        
        ListNode* toDelete = curr->next;
        curr->next = curr->next->next;
        delete toDelete;
        
        ListNode* newHead = dummy->next;
        delete dummy;
        return newHead;
    }
};



// Though Process:

// To remove, we will have to traverse, no matter what, but we seem to have to loop through the array n % sz times
// so finding a way to do that is key

// I initially thought of a helper function that intakes some n, but an easier way will be to
// do a while loop (n > 0) then we just iterate through, and if ListNode* curr == nullptr, just set
// equal to head, then just do equivalent of swap, for o(n) time complexity and o(1) space complexity

