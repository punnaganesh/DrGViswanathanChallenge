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
        if(head==NULL || k==1){
            return head;
        }
        vector<int> arr;
        ListNode* curr= head;
        while(curr){
            arr.push_back(curr->val);
            curr= curr->next;
        }
        for(int i=0;i+k<=arr.size();i+=k){
            int left=i;
            int right=i+k-1;
            while(left<right){
                swap(arr[left],arr[right]);
                left++;
                right--;
            }
        }
        curr=head;
        int index=0;
        while(curr){
            curr->val= arr[index++];
            curr= curr->next;
        }
        return head;
    }
};