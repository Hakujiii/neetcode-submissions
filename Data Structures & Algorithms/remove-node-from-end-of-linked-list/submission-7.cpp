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
        // the position from the end should be number of nodes - n.
        // count the number of nodes.
        int count = 0;
        ListNode* curr = head;
        while(curr != nullptr){
            count++;
            curr = curr->next;
        }
        ListNode dummy(0, head);
        curr = &dummy;
        for(int i = 0; i < count - n; i++){
            curr = curr->next;
        }
        curr->next = curr->next->next;
        return dummy.next;
    }
};
