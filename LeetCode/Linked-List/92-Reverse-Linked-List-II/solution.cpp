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
    ListNode* reverse(ListNode* first, ListNode* sec){
        ListNode* curr = first;
        ListNode* prev = sec->next;
        sec->next = NULL;
        while(curr!=NULL){
            ListNode* temp = curr->next;
            curr->next= prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (left == right) return head;
        ListNode* curr = head;
        ListNode* prev = head;
        int i=1;
        while(curr!=NULL && i<left){
            prev = curr;
            curr = curr->next;
            i++;
        }
        ListNode* first = curr;
        while(curr!=NULL && i<right){
            curr = curr->next;
            i++;    
        }
        ListNode* sec = curr;
        ListNode* rev = reverse(first, sec);
        if(left != 1) {
            prev->next = rev;
        }
        else {
            head = rev;
        }
        return head;
    }
};