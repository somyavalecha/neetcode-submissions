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
    ListNode* reverseList(ListNode* head) {
        ListNode* temp = head;
        if(head && head->next) {
            ListNode* newHead = reverseList(head->next);
            (head->next)->next = temp;
            head->next = nullptr;

            return newHead;
        }
        return temp;
    }
};
