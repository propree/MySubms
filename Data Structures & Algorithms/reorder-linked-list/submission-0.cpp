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
    void reorderList(ListNode* head) {
        //lets find the length of the linked list 
        int len=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            len++;
            temp=temp->next;
        }
        temp=head;
        ListNode * dummy=head;
        ListNode *main=dummy;
        int cnt=1;
        while(cnt<len  ){
            int val=0;

            if(cnt%2==0){
                val=cnt/2;
            }
            else{
                val=len-(cnt+1)/2;
            }
            cnt++;
            //now i have to go to every childe node till length and then join it to dummy 
while(val>0 && temp!=nullptr){
    temp=temp->next;
    val--;
}
            if(dummy!=nullptr && temp!=nullptr){
                ListNode* orig=dummy->next;
                dummy->next=temp;
                temp->next=orig;
                dummy=orig;
            }
            
        }
        if(dummy!=nullptr)
        dummy->next=nullptr;
    }
};