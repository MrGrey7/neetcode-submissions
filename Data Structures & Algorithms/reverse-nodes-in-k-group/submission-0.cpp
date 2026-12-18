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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0, head);
        ListNode* groupPrev = &dummy;  // node just before the current group

        while (true) {
            ListNode* kth = groupPrev;
            for (int i = 0; i < k && kth; ++i)
                kth = kth->next;
            if (!kth) break;  // fewer than k left

            ListNode* groupNext = kth->next;
            ListNode* prev = groupNext;  // so the new tail links forward
            ListNode* curr = groupPrev->next;

            while (curr != groupNext) {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }

            ListNode* newTail = groupPrev->next;  // old group head
            groupPrev->next = kth;                // new group head
            groupPrev = newTail;
        }

        return dummy.next;
    }
};