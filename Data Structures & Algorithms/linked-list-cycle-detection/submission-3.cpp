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
    bool hasCycle(ListNode* head) {
        //just a slow and fast i know this but its warmup just watched sore movie and its toooo good
        ListNode *slow=head;
        ListNode *fast=head;

while(fast !=nullptr && fast->next!=nullptr ){
fast=fast->next->next;
slow=slow->next;
if(slow==fast){
    return true;
}

}
return false;
        
    }
};
