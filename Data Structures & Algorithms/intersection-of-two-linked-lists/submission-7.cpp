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

        //=================
        // Approach # 1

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



        //=================
        //Approaches

        // Approach # 2 TC : O(n + m) and SC: O(n) since we have used hashmaps. 

        //Brute force approach. 
        //We can solve this question by using hashmaps. 

        //We can traverse on both the Lists using a while loop.

        //Lets initlized the temp pointers tempA and tempB to traverse over both the lists. 

        // ListNode* tempA = headA;
        // ListNode* tempB = headB;

        // //We are going to store the nodes that we have to visited on first lists. 

        // //then we are going to check if our any memory address matches in the ListB traversal. 
        // //if it does, then we just have to return that Node. If it does not then, nothing will get returned. 

        // //Lets created a hashmap for the visited nodes of ListA
        // unordered_map<ListNode* , bool> visitedNode;
        // //We are going to store all the memory addresses of ListA in this visitedNode map
        // while(tempA != nullptr){
        //     visitedNode[tempA] = true;
        //     tempA = tempA -> next;
        // }

        // while(tempB != nullptr){
        //     if(visitedNode.find(tempB) != visitedNode.end()){
        //         break;
        //     }
        //     tempB = tempB -> next;
        // }
        // //if we find our intersection, then tempB will stop right at the intersection.
        // //Otherewise it will return nullptr if there is no intersection.

        // return tempB;
    }
};