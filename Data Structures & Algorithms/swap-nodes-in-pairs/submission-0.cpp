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
    ListNode* swapPairs(ListNode* head) {
        //This question can be solved using recursion with O(n) TC and SC. 
        

        //Approach
        //We are going to take first node which is th head. 
        //Then the second node which the node after head. 

        //For example : [4,7,2,9]
        //Node* first = head // node 4.
        //Node* second = head -> next; // node 7

        //We would need to presever the Node 2 as well before we swap 4 and 7 /
        //We are going to recursively do this until we have no node left or one node left which
        //will be our base case. 

        //Base case. 
        if(head == nullptr || head -> next == nullptr){
            return head;
        }

        ListNode* first = head;
        ListNode* second = head -> next;

        //Recusive call which is saving first->next which is Node  and to whatever swapPairs() returns. 
        first -> next = swapPairs(second -> next);

        //Now, we need to swap second and the first. 
        second -> next = first;

        //return the swapped head. 
        return second;
    }
};
