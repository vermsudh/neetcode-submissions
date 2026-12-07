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

    ListNode* reverse(ListNode* head){
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* next;

        while(curr != nullptr){
            next = curr -> next;// We are preserving the node after curr as we going to break its current 
            //connection and point it backwards to revese each node. 
            //Now, curr -> next should point to null

            curr -> next = prev;

            //Now, move prev and curr
            prev = curr;
            curr = next; // If we do not preserve next, then we might assign this curr to a node that does not exists. 
        }
        return prev; // Once the Linked list has been reversed, we will return its head. 
    }

    bool isPalindrome(ListNode* head) {
        //We have to return true if the values of the Linked List are palindromic. 

        // For example:  we have this linked List. 
        // [1,2,3,2,1]

        //The number of nodes in this case is 5 which is odd number of list. 
        //If we try to ignore the middle node. We will see that 1 2 and 2 1 are palindromic numbers. 

        //So one edge case, would be that we would need to ignore middle when we have odd numbers of LL. 

        //Lets write a loop to find if the List is odd or not .

        ListNode* temp = head;
        int count = 0;

        while(temp != nullptr){ //Since we are traversing from 0 to n : TC : O (n)
            count++;
            temp = temp -> next;
        }
        //Now, we have the number of nodes stored in this count. 

        //lets bring the temp back to head as we would need to iterate again or we can make a different pointer.
        temp = head;

        //head = [1,2,3,2,1]
        //In order to check we can simply do one trick is that we can divide the List in two parts which is firstHalf from Node 1 to Node 2. 

        //Then we would have to check the second part which is from Node 2 to 1. 
        
        //In order to check if the List is palindromic, we should have the node's value equal on both sides and also their position should matter as well .

        //We can reverse the second half of the List and compare it with the node's value of first half. If we there is single node which is not equal, it is not a palindrom. 
        

        //We would require a function to reverse the LL. 
        
        //Firstly, we would need to point to the right node from where we have to perform our reversal. 

        //Since we know the number of counts. We can calculate the middle point of the list. 
        int mid = count / 2; 

        for(int i = 0; i < mid ; i++){
            temp = temp -> next;
        }

        //Now temp is at middle point. 

        //But we don't know if the LL is even or not. 

        //if it is even, then we just reveser the second and compare its node values.
        //But if it odd, then we would to have skip the first node which is 3 and compare the rest of the second half with the first half. 

        if(count % 2 != 0){
            temp = temp -> next;
        }

        //Now, we need to revese the second half. 

        ListNode* reversedSecond = reverse(temp);

        //Now, we reverseSecond and first half. 

        ListNode* firstTemp = head;

        while(reversedSecond != nullptr){
            if(firstTemp -> val != reversedSecond -> val){
                return false;
            }
            firstTemp = firstTemp -> next;
            reversedSecond = reversedSecond -> next;
        }
        return true;
    }
};