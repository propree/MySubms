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
        //this is easy it think
        ListNode*temp=head;
        ListNode*ans=NULL;
        int count=0;
    while(temp!=NULL){
        temp=temp->next;
        count++;
    }
    temp=head;
    n=count-n-1;
    if(n<0)return head->next;
    for(int i=0;i<n;i++){
        temp=temp->next;
    }
    ans=temp->next->next;
        temp->next=ans;
    return head;
    }
};