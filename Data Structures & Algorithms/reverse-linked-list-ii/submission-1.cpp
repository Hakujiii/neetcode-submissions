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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0, head);
        ListNode* beforeLeft = &dummy;
        for(int i = 0; i < left - 1; i++){
            beforeLeft = beforeLeft->next;
        }
        ListNode* leftNode = beforeLeft->next;
        ListNode* curr = leftNode;
        ListNode* prev = nullptr;
        for(int i = 0; i < right - left + 1; i++){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        leftNode->next = curr;
        beforeLeft->next = prev;
        return dummy.next;

    }
};