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
        if (head == NULL) {
            return head;
        }

        ListNode* temp = head;
        int size = 0;
        while (temp) {
            size++;
            temp = temp->next;
        }
        if (size == n) {
            ListNode* newhead = head->next;
            delete head;
            return newhead;
        }
        ListNode* prev = NULL;
        ListNode* curr = head;
        for (int i = 0; i < size - n; i++) {
            prev = curr;
            curr = curr->next;
        }

        prev->next = curr->next;
       delete curr;

        return head;
    }
};