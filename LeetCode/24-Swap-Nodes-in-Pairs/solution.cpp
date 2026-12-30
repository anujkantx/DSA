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
    ListNode* swapPairs(ListNode* head) {
        if(head == NULL || head->next ==NULL) return head;
        ListNode* ans = head->next;

        ListNode* curr = head;
        ListNode* prev = head;
        while(curr!=NULL && curr->next!=NULL){
            ListNode* temp = curr->next->next;
            curr->next->next = curr;
            prev->next = curr->next;
            prev = curr;
            curr->next = temp;
            curr = temp;
        }
        return ans;
    }
};