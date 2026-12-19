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
        ListNode* n1 = l1;
        ListNode* n2 = l2;
        int carry = 0;
        while(n1!=NULL || n2!=NULL){
            int summ = carry;
            if(n1!=NULL){
                summ += n1->val;
            }
            if(n2!=NULL){
                summ += n2->val;
            }
            int digit = summ%10;
            s->next = new ListNode(digit);
            carry = (summ - digit)/10;
            s = s->next;

            if(n1!=NULL){
                n1=n1->next;
            }
            if(n2!=NULL){
                n2=n2->next;
            }
        }
        if(carry>0){
            s->next = new ListNode(carry);
        }
        return sum->next;
    }
};