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
    struct compare{
        bool operator()(ListNode* a, ListNode* b){
            return a->val > b->val;
        }
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, compare> minh;
        for(int i=0;i<lists.size();i++){
            if(lists[i] != NULL) {
                minh.push(lists[i]);
            }
        }
        ListNode* ans = new ListNode(-1);
        ListNode* temp = ans;
        while(minh.size()>0){
            ListNode* node = minh.top();
            minh.pop();
            temp->next = node;
            temp = temp->next;
            if(node->next!=NULL){
                minh.push(node->next);
            }
        }
        return ans->next;
    }
};