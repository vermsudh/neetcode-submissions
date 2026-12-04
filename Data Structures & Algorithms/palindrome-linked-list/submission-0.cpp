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
    //We are going to use this function reverseLL to reverse the second half of our LL. 
    ListNode* reverseLL(ListNode* head){
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* next;
        while(curr != nullptr){
            next = curr -> next;

            curr -> next = prev;

            prev = curr;
            curr = next;
        }
        return prev;
    }

    bool isPalindrome(ListNode* head) {
        
        //Lets check the count of nodes. 

        int count = 0; 
        ListNode* temp = head;

        while(temp != nullptr){
            count++;
            temp = temp -> next;
        }
        //lets initlized temp back to head. 
        temp = head;

        int mid = count / 2;

        //Lets create a new pointer that we are going to place at the midd point.
        int i = 0;
        ListNode* newTemp = head;

        while(i < mid){
            i++;
            newTemp = newTemp -> next;
        }

        //Now newTemp is at middle point. 

        //We are going to reverse the second half since newTemp is at middle node. 
        //We are going to use the function that we have created and pass newTemp as the head. 

        if(count % 2 != 0){
            //skip one node if count is odd. 
            newTemp = newTemp -> next;
        }

        ListNode* reversedSecond = reverseLL(newTemp);

        //Now compare both halves
        while(reversedSecond != nullptr){
            if(temp -> val != reversedSecond -> val){
                return false;
            }
            temp = temp -> next;
            reversedSecond = reversedSecond -> next;
        }
        return true;

    }
};