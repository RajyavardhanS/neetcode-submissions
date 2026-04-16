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
private:
    ListNode* mergetwolists(ListNode*h1, ListNode*h2){
        ListNode*t1=h1;
        ListNode*t2=h2;
        ListNode*dummy= new ListNode(-1);
        ListNode*res=dummy;

        while(t1!=NULL && t2!=NULL){
            if(t1->val<=t2->val){
                res->next=t1;
                t1=t1->next;
            }
            else{
                res->next=t2;
                t2=t2->next;
            }
            res=res->next;
            }
            while(t1!=NULL){
                res->next=t1;
                t1=t1->next;
                res=res->next;
            }
            while(t2!=NULL){
                res->next=t2;
                t2=t2->next;
                res=res->next;
            }
           return dummy->next;
    }
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        if(n==0) return NULL;
        ListNode* ans = lists[0];
        for(int i=1;i<n;i++){
            ans = mergetwolists(ans, lists[i]);
        }
        return ans;
    }
};
