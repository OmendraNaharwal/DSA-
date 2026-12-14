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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int cnt = 0;
        ListNode* temp =head;
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }
        
        int x = cnt - n;
        if (x==0){
            temp = head;
            head = head->next;
            delete temp;
            return head;
        }
        temp = head;
        ListNode* prev = head;
        int c=0;
        while(temp!=NULL){
            if (c==x){
                prev->next = temp->next;
                delete temp;
                break;
            }
            c++;
            prev = temp;
            temp=temp->next;
        }
        return head;
    }
};