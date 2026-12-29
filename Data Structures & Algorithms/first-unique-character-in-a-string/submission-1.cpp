class Solution {
public:
    int firstUniqChar(string s) {
        //In this we have to find the index of the first non-repeating character in the string.
        //We are going to return that in the ans. 

        //If there is no first non repeating char, we would have to return -1. 

        //suppose we have a string s = "level" where we know l and e are repeating char where v is not repeating
        //SO we have to return its index which is 2. 

        //We know how to find the frequency of the character using a hashmaps where we can store all the chars 
        //and its frequency in the hashmap. 
        //Also, we would need to return the indices of the non-repeating char.

        //For this we can use a queue as it serves our purpose FIFO. 
        //In this, we are going to keep track of all the character and store the indices of each char inside the queue.
        //Simuntaneously, we are going to save the characaters and its frequecy inside the hashmaps. 
        //Once we encounter any char which has a frequency more than 2. We are going to pop those element out 
        //from the queue. The moment we are left with any character with a frequency of only 1, We will find our ans. 
        //If our queues becomes empty, it means that we do not have our ans which means -1; 

        //Lets create queue and hashmap. 
        queue<int> q;
        unordered_map<char, int> m;

        //hashmap :     {
                    //     l : 2
                    //     e : 2
                    //     v : 1
                    // }
        //queue is going to look like this 
        //q : [0, 1, 2]

        for(int i = 0; i < s.length(); i++){
            //We are going to iterate over the loop and store all the chacters and its frequencies.
            //lets store everything inside the map and its frequency. 
            m[s[i]]++;

            q.push(i);
            // since we are storeing the indices. s[q.front()] will give us the character and m[s[q.front()]] the value of the key which is the freq.
            while(q.size() > 0 && m[s[q.front()]] > 1){
                q.pop();//keep popping until the frequency of the character is more than 1 inside the map. 
                //We will be left with either no index or inside the queue or one or more. Since we 
                //need the first non-repeating character. It will always be at the front of the queue. 
                //So we are going to return that. 
            }
        }

        //terniary statement to return either -1 or the ans. 
        return q.empty() ? -1 : q.front();

    }
};