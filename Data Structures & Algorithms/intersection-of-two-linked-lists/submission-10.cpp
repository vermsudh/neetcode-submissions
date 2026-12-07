/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        //We have to find the intersection of the Linked List and return that node where it is intersecting. 
        //We are given 2 heads which is headA and headB. 

        //We would have to return the node's value where it will be intersecting. 

        //We can calculate the number of nodes from each List. 
        // Once we have to numbers, we know if the List has has [4,1,8,4,5] 5 nodes. 
        // Then we have ListB with 6 nodes : [5,6,1,8,4,5]

        //We know that there will be node in both the lists where its value will be equal. 
        //First would need to find out which List is longer. 

        int countA = 0; 
        int countB = 0;

        ListNode* tempA = headA;
        ListNode* tempB = headB;

        while(tempA != nullptr){
            countA++;
            tempA = tempA -> next;
        }

        while(tempB != nullptr){
            countB++;
            tempB = tempB -> next;
        }

        //Now we have to count of nodes. 
        //If we can compare the counts of each list to determine which is longer and which one is smaller. 
        

        //Lets bring the tempA and B back to head. 

        tempA = headA;
        tempB = headB;

        int diff;

        if(countA > countB){
            //ListA is longer
            diff = countA - countB;
            for(int i = 0; i < diff; i++){
                tempA = tempA -> next;
            }
        }else if(countA < countB){
            //ListB is longer
            diff = countB - countA;

            for(int i = 0; i < diff; i++){
                tempB = tempB -> next;
            }
        }else{
            diff = 0;
        }

        //Now, we know the diff and we can move the nodes accordingly by that diff in each node to shift tempA or tempB to that node. 
        //Since in this example 1 : ListB is bigger. the different will be 1. We will move the tempB to that node. 
        //Once tempB is at Node6. 

        //Then we can simply compare the nodes values of each tempA with B. The moment we find a same value node. We will return that value.
        
        while(tempA != nullptr && tempB != nullptr){
            if(tempA  == tempB){
                return tempA;
            }
            tempA = tempA -> next;
            tempB = tempB -> next;
        }
        return nullptr;
    }
};