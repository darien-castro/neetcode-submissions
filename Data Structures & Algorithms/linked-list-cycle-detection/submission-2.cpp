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
    bool hasCycle(ListNode* head) {
        std::unordered_set<ListNode*> locations;
        ListNode* walker = head;
        while (walker != nullptr){
            if (locations.contains(walker)){
                return true;
            }
            locations.insert(walker);
            walker = walker->next;
        }
        return false;
    
    }
};



// Initial Thoughts:

// Given that there is no other information we gather from nodes, other than nullptr, and assuming nodes can be duplicates
// we can use some other data structure to store memory locations of nodes, to see if we have traversed to them before

// Steps
// Create Stepping Node from Head
// While stepping->next != nullptr:
    // check if value is in data structure
    // if it is, return true
    // if not, add to data structure
    // stepping = stepping->next;

// Data Structure: Unordered Map, to check for unique values