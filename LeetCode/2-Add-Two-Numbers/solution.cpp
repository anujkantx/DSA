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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* sum = new ListNode(0);
        ListNode* s = sum;
        int carry = 0;
        while(l1!=NULL || l2!=NULL || carry){
            int summ = carry;
            if(l1!=NULL){
                summ += l1->val;
                l1 = l1->next;
            }
            if(l2!=NULL){
                summ += l2->val;
                l2 = l2->next;
            }
            carry = summ/10;
            s->next = new ListNode(summ%10);
            s = s->next;
        }
        return sum->next;
    }
};