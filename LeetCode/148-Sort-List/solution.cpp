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
    ListNode* split(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=NULL && fast->next!=NULL && fast->next->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* right = slow->next;
        slow->next = NULL;
        return  right;
    }

    ListNode* merge(ListNode* l1, ListNode* l2){
        ListNode* head = l1;
        ListNode* second = l2;
        if(l2->val < l1->val){
            head = l2;
            second = l1;
        }
        ListNode* first = head;

        while(first!=NULL && second!=NULL && first->next!=NULL){
            if(second->val <= first->next->val){
                ListNode* temp1 = first->next;
                first->next = second;
                ListNode* temp2 = second->next;
                second->next = temp1;
                second = temp2;
                first = first->next;
            }else{
                first = first->next;
            }
        }
        if(first!= NULL && first->next == NULL){
            first->next = second;
        }
        return head;
    }

    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;

        ListNode* right = split(head);
        ListNode* left = sortList(head);
        ListNode* sec = sortList(right);
        head = merge(left, sec);
        return head;
    }
};