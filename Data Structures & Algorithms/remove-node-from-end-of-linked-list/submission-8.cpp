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
        int count = 0;
        ListNode dummy(0, head);
        ListNode* curr = head;
        while(curr != nullptr){
            curr = curr->next;
            count++;
        }
        // count - n + 1;
        ListNode* node = &dummy;
        for(int i = 0; i  < count - n; i++){
            node = node->next;
        }
        node->next = node->next->next;
        return dummy.next;
    }
};
