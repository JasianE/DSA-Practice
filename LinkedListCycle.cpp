/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        // 1. Assuming the values are unique
        vector<ListNode*> seenValues{}; // use a hashmap
        // Edge cases:
        if(head == nullptr){
            return false;
        }
        // Dry run: [3,2,0,-4]
        
        while(head->next != nullptr){
            for(int i{0}; i < seenValues.size(); i++){
                if(seenValues[i] == head){
                    return true;
                }
            }

            seenValues.push_back(head);
            head = head->next;
        }

        return false; 
    }
};
