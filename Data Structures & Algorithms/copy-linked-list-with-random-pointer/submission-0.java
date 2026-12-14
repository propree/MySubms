/*
// Definition for a Node.
class Node {
    int val;
    Node next;
    Node random;

    public Node(int val) {
        this.val = val;
        this.next = null;
        this.random = null;
    }
}
*/

class Solution {
    public Node copyRandomList(Node head) {
        //the base
        if(head==null)return null;
        //now i hve to create a new nlist with the same values 
        Node curr=head;
        while(curr!=null){
            Node newNode= new Node(curr.val);
            newNode.next=curr.next;
            curr.next=newNode;
            curr=newNode.next;
        }
        
        curr=head;
        //now i have to copy the random pointer
        while(curr!=null){
            if(curr.random!=null)
                curr.next.random=curr.random.next;

    curr=curr.next.next;
            
        }

        //now i hve to separete the two lists
        curr=head;
        Node newHead=head.next;
        Node newCurr=newHead;
        while(curr!=null){
            curr.next=newCurr.next;
            curr=curr.next;
            if(curr!=null){
                newCurr.next=curr.next;
                newCurr=newCurr.next;
            }
        }
        return newHead;
    }
}
