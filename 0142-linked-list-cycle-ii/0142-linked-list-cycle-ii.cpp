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
    ListNode* iscycle(ListNode *head, ListNode* slow,
        ListNode* fast){
         bool cycle=false;
        while(fast!=NULL && fast->next != NULL){
            slow= slow->next;
            fast=fast->next->next;
            if(slow==fast){
                return fast;
            }
        }
        return NULL;
    }
    
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow= head;
        ListNode* fast= head;
        ListNode* meeting= iscycle(head,slow,fast);
        if(meeting == NULL){
            return NULL;
        }
        slow=head;
        fast=meeting;
        while(slow!=fast){
            slow=slow->next;
            fast= fast->next;

        }
        return slow;
            
    }
};