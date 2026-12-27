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

        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* second = slow->next;
        slow->next = NULL;
        return second;
    }
    ListNode* reverse(ListNode* ll){
        ListNode* curr = ll;
        ListNode* prev = NULL;
        while(curr!=NULL){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }


    void reorderList(ListNode* head) {
        ListNode* first = head;
        ListNode* second = split(head);
        second = reverse(second);

        while(second!=NULL){
            ListNode* temp = first->next;
            first->next = second;
            ListNode* temp2 = second->next;
            second->next = temp;
            second = temp2;
            first = first->next->next;
        }
    }
};