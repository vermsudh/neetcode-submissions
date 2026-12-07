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
    ListNode* middleNode(ListNode* head) {
        //Count the number of nodes. 
        //Get the mid point.
        //move a pointer to mid point and return it. 

        int count = 0;
        ListNode* temp = head;

        while(temp != nullptr){
            count++;
            temp = temp -> next;
        }

        temp = head;

        int mid = count / 2;

        // if(count % 2 == 0){
        //     temp = temp -> next;
        // }

        for(int i = 0; i < mid; i++){
            temp = temp -> next;
        }

        return temp;
    }
};