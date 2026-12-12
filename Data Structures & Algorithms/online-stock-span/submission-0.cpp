class StockSpanner {
public:

    //Since we are going to use stack, lets store the price and its span with a pair.
    stack<pair<int, int>> st;

    StockSpanner() {
        //This will create an object whenever we call this function next. 
    }
    
    int next(int price) {   
        //Since we know that we will have at least 1 span by default as we have account
        //our price as a span as well.

        int span = 1;

        //First we need to check if our stack is empty or not, then only we will pop and increment the span. 

        while(!st.empty() && price >= st.top().first){
            span += st.top().second;
            st.pop();
        }

        //Now, we know that our stack would be empty when we start iterating and insert the 
        //first price. 
        //We will not have any price value before to check if our span.

        //span = i - prevHigh; 
        //In first iteration, we will have 100 but there is no prevHigh in this case. 
        //So we will store this. 

        st.push({price, span}); //Where price is 100 and span is 1. 

        //2)
        //Now in the second value, we have price as 80. We know that our current price = 80 
        //is smaller than than the st.top().first (100). So the span remain 1. but we push
        // 80 in to the stack. 

        //3) Now the st.top().first is 80 and price is 60 so, again we know that 60 is 
        //smaller than 80. So we just store this price and its span which is (60, 1).

        //4) Now we have price as 70. We know that 70 is bigger than st.top which is 60.
        //So we are going to pop this value from the stack and check the next value. 
        //Also, we will increase the span by 1 since we have found that our we have a smaller value stored on top of the stack when our price is 70. When we check the next top after popping, we get 80. So, now again we need to stop and store this price and span which is 2. Now st.top().first is 70. 

        //5) Now, we have 60, again the span will be 1 and our top will be 60. 

        //Since the ans needs us to return the span.
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */