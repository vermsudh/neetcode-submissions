class Solution {
public:
    int firstUniqChar(string s) {
        //We have to find the first unique char's index in a string. For this we are going to
        //use two DS which will solve this question in linear TC. 

        //For example: We have this string s = "level"
        //In this case, the only char which is non repeating is v so v'th index will be the 
        //ans we need to return. 
        //Since the index of v is 2 the ans is going to be 2. 

        //Now can we solve this? 

        //We know that queue is a FIFO DS : We can use this structure to store the indices 
        //of the char inside it. 
        // we will pop those char from the queue when the frequency of those char will be 
        //more than 1 which means that are repeating characters. 

        //Since we iterate over the string and try to store the index and we need to return the first non-repeating char index. queue is a great fit for this. 

        //s = "neetcodeneet" 
        //For this example : We have c and d as non repeating characters. 
        //Since c comes first before d. we would have to return the index of c. 

        //We are going to use hashmap to store the char and its frequenies. 
        //We are going to pop those char's index from the queues where its frequency is more than 1. 

        unordered_map <char, int> m;
        queue<int> q;

        //Lets traverse over the string now. 

        for(int i = 0 ; i < s.length(); i++){
            if(m.find(s[i]) == m.end()){ // we see any char which is repeating we will add the index of it inside the queue. 
                q.push(i);
            }
            //We do not have to store the index of repeating values. 
            //For instance. We have 'aa' If we have store the index 0 already in the queue. 
            //We just have to store index 0 inside the queue. No need to add 1. 
            
            //Now, we would have to increase the frequency as we iterate over the string. 
            m[s[i]]++; // this will increase the frequency as we find the same chars. 

            //Now we would have to check which chars are occuring more than once. 
            //If they are, then we are going to pop those out from the queue. 

            while(q.size() > 0 && m[s[q.front()]] > 1 ){
                q.pop();
            }
        }
        //At last, we will be either left with no element in the queue or we will be left with one. 
        //We would have to return the index of the char which is left as it will out non-repeating char. 
        return q.empty() ? -1 : q.front();
    }
}; 