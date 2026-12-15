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
    ListNode* oddEvenList(ListNode* head) {
        if(head==NULL ||head->next==NULL) return head;
        ListNode* odd = head;
        ListNode* eeven = head->next;
        ListNode* evenhead = head->next;
        while(eeven!=NULL && eeven->next!=NULL){
            odd->next = odd->next->next;
            eeven->next = eeven->next->next;
            odd = odd->next;
            eeven = eeven->next;
        }
        odd->next = evenhead;
        return head;
    }
};