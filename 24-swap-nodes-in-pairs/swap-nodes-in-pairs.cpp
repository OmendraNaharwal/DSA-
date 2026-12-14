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
        ListNode* temp = head;
        ListNode* first=NULL;
        ListNode* second = NULL;
        ListNode* prev = NULL;
        while(temp!=NULL && temp->next!=NULL){
            first = temp;
            second = temp->next;
            
            first->next = second->next;
            second->next = first;

            if(prev == NULL){
                head = second;
            }else{
                prev->next = second;
            }
            prev = first;
            temp = first->next;
            
        }
        return head;
    }
};