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
    ListNode* reverseList(ListNode* head) {
        //We have to reverse this Linked List. 

        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* next;

        while(curr != nullptr){
            
            next = curr -> next; //preserving the node before establishing new connections.

            curr -> next = prev;

            prev = curr;
            curr = next;

        }

        return prev;
    }
};
