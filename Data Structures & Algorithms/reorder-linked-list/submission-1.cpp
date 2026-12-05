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



    //this is for the reverse of the linked list 
    ListNode* reverseList(ListNode* head){
        ListNode*nxt=head;
        ListNode *curr=head;
        ListNode *prev=nullptr;
        while( curr!=nullptr)
{
nxt=curr->next;
curr->next=prev;
prev=curr;
curr=nxt;
}
return prev;    
}

    void reorderList(ListNode* head) {
        if (!head||!head->next) return;
        //i can use a vector then its esay orrr
        //take one from left and right okay so two pointer 
        //break the ll into two from the mid
        //find the midpoint 
        int len=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            len++;
            temp=temp->next;
        }
        temp=head;
        int mid=len/2;
        int val=mid;
        for (int i=0;i<mid;i++) {
            temp = temp->next;
        }
        
        ListNode*ans =head;
        //reversed ll
        ListNode * prevFirst=head;
        while(prevFirst->next!=nullptr && prevFirst->next!=temp)prevFirst=prevFirst->next;
       ListNode* secondPart=reverseList(temp); //temp =firstPart
        prevFirst->next=nullptr;
  
     ListNode *firstPart=head->next;
        bool first=false;

        while(firstPart!=nullptr && secondPart!=nullptr){
            if (first) {
                ans->next = firstPart;
                firstPart = firstPart->next;
                first = false;
            } else {
                ans->next = secondPart;
                secondPart = secondPart->next;
                first = true;
            }
            ans = ans->next;
        }
if (firstPart != nullptr) {
            ans->next = firstPart;
        }
        if (secondPart != nullptr) {
            ans->next = secondPart;
        }

    }
};