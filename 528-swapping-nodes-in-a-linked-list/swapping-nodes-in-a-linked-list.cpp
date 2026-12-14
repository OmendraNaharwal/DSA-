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
    ListNode* swapNodes(ListNode* head, int k) {
        int cnt=0;
        ListNode* temp = head;
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }
        int x = cnt - k +1;
        int c = 1;
        temp = head;
        ListNode* first=NULL;
        ListNode* second=NULL;
        while(temp!=NULL){
            if (c == k) first = temp;
            if(c == x) second = temp;
            c++;
            temp= temp->next;
        }
        if(first && second){
            swap(first->val,second->val);
        }
        return head;
    }
};