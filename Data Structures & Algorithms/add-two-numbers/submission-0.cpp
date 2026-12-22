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

    ListNode* reverse(ListNode*temp){
        if(temp->next==nullptr)return temp;

        ListNode*prev=nullptr;
        ListNode*curr=temp;
        ListNode*nexxt=curr->next;
        while(nexxt!=nullptr){
            curr->next=prev;
            prev=curr;
            curr=nexxt;
            nexxt=curr->next;
        }
        curr->next=prev;
        return curr  ;

    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
      ListNode* Rl1= reverse(l1);
      ListNode* Rl2= reverse(l2);

     ListNode* dummy = new ListNode(0);
     ListNode* tail = dummy;
      int carry=0;


      while (Rl1 != nullptr || Rl2 != nullptr || carry != 0) {
            int sum = carry;
            if (Rl1 != nullptr) {
                sum += Rl1->val;
                Rl1 = Rl1->next;
            }
            if (Rl2 != nullptr) {
                sum += Rl2->val;
                Rl2 = Rl2->next;
            }

            carry = sum / 10;
            tail->next = new ListNode(sum % 10);
            tail = tail->next;
        }


    ListNode*result=dummy->next;
    delete dummy;
    return reverse(result);


    }
};
