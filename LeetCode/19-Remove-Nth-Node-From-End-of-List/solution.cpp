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
        ListNode* slow = head;
        ListNode* fast = head;

        int count = 0; 
        while(fast!=NULL && fast->next!=NULL){
            count++;
            slow=slow->next;
            fast=fast->next->next;
        }
        if(fast==slow) return NULL;

        int length = 1;
        if(fast!=NULL){
            length=(2*count)+1;
        }else{
            length=(2*count);
        }
        int prev_target = length - n;
        if (prev_target == 0) return head->next;

        ListNode* curr = head;
        for(int i=1; i<prev_target; i++){
            curr = curr->next;
        }
        if(curr->next != NULL){
            curr->next = curr->next->next;
        }
        return head;

    }
};