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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == NULL) return list2;
        if(list2 == NULL) return list1;
        ListNode* head = list2;
        ListNode* sec = list1;
        if(list1->val <= list2->val){
            head = list1;
            sec = list2;
        }
        ListNode* curr1 = head;
        ListNode* curr2 = sec;
        while(curr1->next!=NULL && curr2!=NULL){
            if(curr2->val < curr1->next->val){
                ListNode* temp1 = curr1->next;
                curr1->next = curr2;
                ListNode* temp2 = curr2->next;
                curr2->next = temp1;
                curr2=temp2;
            }
            curr1 = curr1->next;
        }
        if(curr2!=NULL && curr1->next==NULL){
            curr1->next = curr2;
        }
        return head;
    }
};