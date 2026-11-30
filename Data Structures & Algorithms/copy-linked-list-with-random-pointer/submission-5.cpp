/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        //We have to create a deep copy of this Linkeded List where the next pointer should point to the 
        //next nodes and the random pointer is pointing to the random pointers. 

        //Firstly we would need a temp pointer which will iterate over the LL to copy the normal next pointer connections. 
        //We know that our head starts at 3 to null. 

        //Base case, we can check if our LL is empty. If we it is empty then we can simply return nullptr. 
        if(head == nullptr){
            return nullptr;
        }

        Node* temp = head;

        //Now, in order to create a new List and copy the next pointers. Firstly we ould have to create its head.
        //So the current head Node 3 should be copied to the new List head. Lets initlize a new Head

        Node* newHead = new Node(head -> val); // head -> val has the value 3. 

        //Now, inorder to form random connections between the nodes. we could use hashmaps to store the original address of the 
        //old nodes and the newNodes. 

        //Since each node address will be stored in the hashmaps, it would be easy to form the connection. 

        unordered_map<Node*, Node*> m;

        //We have create a new Head.
        //We would need to create a newTemp as well and initlize it to newHead to iterate over new LL as well.
        Node* newTemp = newHead;

        //lets store the oldHead and newHead. 
        m[head]= newHead; 

        //Lets move the temp to next node to copy the connection. 
        temp = temp -> next;

        while(temp != nullptr){//this will run until we find 
            //Now, temp is at Node 4 and newTemp is at Node 3 only. 

            //newTemp should stay behind as we would have to assign the value to the new Node. 

            //Now inside the loop, we would have to create a new Node. In each iteration, this loop will get created. 
            Node* newNode = new Node(temp -> val);// this will create Node with the value 4. 

            //Now we need to establish the connection between Node 3 and Node 4. 

            newTemp -> next = newNode; //3 -> 4
            
            //Lets store the address of each node in the hashmaps. 
            m[temp] = newNode;

            //We would need to move temp as well.
            newTemp = newTemp -> next;

            temp = temp -> next;
        }

        //Since we have to form the connection for the random pointers now. 
        //We are going to use our hashmaps to form the connections.
        temp = head;//assigning temp back to head as we need to iterate again over the old LL.
        newTemp = newHead;

        while(temp != nullptr){
            newTemp -> random = m[temp -> random]; // assign the newNode -> random pointer to the random pointer saved in the maps. 
            //move both pointers.
            newTemp = newTemp -> next;
            temp = temp -> next;
        }
        //Since we have to return the new LL.
        return newHead;
    }
};
