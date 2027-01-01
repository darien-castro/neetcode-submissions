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
    

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry = 0;
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while (l1 != nullptr || l2 != nullptr || carry != 0){
            int sum = carry;
            if (l1 != nullptr){
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2 != nullptr){
                sum += l2->val;
                l2 = l2->next;
            }

            carry = sum / 10;
            tail->next = new ListNode(sum % 10);
            tail = tail->next;
        }
        return dummy.next;
    }
};


// Initial Thoughts:

// We can get the number pretty easily, knowing that every traversal down the
// list is a an increase in the decimal place (i.e 1, 10, 100, 1000, etc.)

// We can find the number easily loopint through the lists (O(n) Time Complexity)
// and adding those two number for the value to be turned into a list and returned

// The harder part is then getting that number into a list

// I'm Initially thinking we can do something similar to the initial trick, where we find decimal
// place and value at position and some ptr movement to get new value 'behind' current value (simulating the reverse number...)


// Ex: 
// (num % 10) / 1  = x -> ones decimal place
// (((num - x) % 100) / 10)  = y -> value in tens deciaml place
// ((num - y) % 1000) / 100 = z -> value in hundreds decimal place

