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
        //We are given two SLL where we have a intersection at a node. 
        //Example 1: We have an intersection at Node 8. 
        //We would have to return the node if there is a intersection. 
        //Otherwise return nullptr. 

        //We can solve this question using a hashmap which will take TC: O(n) and SC: O(n)
        //We can traverse through the ListA first and store all the Node* (memory address) with a bool value of false at 
        //first. Then we can traverse over the second ListB which is going to check if there is any any memory address 
        //that already exists in the hashmap? If it does, then we would just have to return the Node*. If it does not 
        //we will return nullptr. 

        // //Lets create 2 pointers. 
        // ListNode* tempA = headA;
        // ListNode* tempB = headB;

        // //We are going to store the Node* and bool value in this map. 
        // //Since we do not care about the order, we are going to use unordered_map
        
        // unordered_map<ListNode*, bool> visitedNode; 

        // while( tempA != nullptr ){
        //     visitedNode[tempA] = false; // saving the memory address of each nodes inside the map of tempA
        //     tempA = tempA -> next;//moving the pointer
        // }

        // while( tempB != nullptr ){

        //     if(visitedNode.find(tempB) != visitedNode.end()){//checking if tempB memeory addreess exist in the map or not? 
        //         return tempB;//if it does, returning that pointer.
        //     }
        //     tempB = tempB -> next;
        // }
        // return nullptr;

        //2nd approach would be to use 2 pointers appropach which will be the most optamized approach. 

        //2 temp pointers. 
        ListNode* tempA = headA;
        ListNode* tempB = headB;
        //Step 1) count the number of nodes in each lists
        int countA = 0, countB = 0;
        
        while(tempA != nullptr){
            countA++;
            tempA = tempA -> next;
        }

        while(tempB != nullptr){
            countB++;
            tempB = tempB -> next;
        }

        //Initlizing tempA and tempB to head again.
        tempA = headA;
        tempB = headB;

        int i = 0;
        int diff;

        //Step 2: calculating difference and pointing the tempA and tempB at the right positions
        if(countA > countB){
            diff = countA - countB;
            while(i < diff){
                i++;
                tempA = tempA -> next;
            }

        }else{
            diff = countB - countA;
            while(i < diff){
                i++;
                tempB = tempB -> next;
            }
        }

        while(tempA != nullptr && tempB != nullptr){
            if(tempA == tempB){
                return tempA;
            }
            tempA = tempA -> next;
            tempB = tempB -> next;
        }

        return nullptr;
    }
};