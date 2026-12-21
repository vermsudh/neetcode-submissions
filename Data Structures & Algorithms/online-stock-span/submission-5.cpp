class StockSpanner {
public:

    stack<pair<int, int>> st;

    StockSpanner() {}
    
    int next(int price) {
        //We have to design an algorithm which is going to keep track of the stocks. 
        
        //The question needs us keep track of the stocks when they are going down in the form of the span. 
        //span of the stock's price in one day is the maximum number of consecutive days (starting from that
        // day and going backward) for which the stock price was less than or equal to the price of that day.

        // [100, 80, 60, 70, 60, 75, 85]
        //  0    1.  2   3.  4.  5.  6

        //Now, we have to We know when we are at Day 0.  
        //We know the next price is 80 which is going down so the span == 1.

        //Gain for price 80, we know its next price is going down span = 1

        //Agina for price 60, we know its price went down so span = 1;

        //Now, we are going 70. The price went up now from 60 to 70.  So we would have to calculate its correct span as it won't be 1. 
        //If we look previously. the price 80 is bigger than 60. SO the span is going to increase by 1. since we found
        //80 as the price which is smaller than 70. The span will include Price = 70 and 60. 

        //Now,we are going to save current price which 70 in the stack. 
        //Next price is 60, it went down again from 70. SO span is going to be 1.

        //Now the price is 75. 

        //We check its last day price which is 60. Since it is still smaller. we will pop this out from the stack and its next top. which is again smaller.
        //as 70 is still smaller than 75. Again for 70. At last 80 > price[i]. Calculate the span = 4. [75, 60, 70, 60]

        //Now at price 85 : span ==> 6. 

        //We are going to store a larger value than the price[i] every time in the stack to keep track of the span. 

        //We will increment span as we move to search of a bigger price day.

        int span = 1;

        while(!st.empty() && price >= st.top().first){
            span += st.top().second;
            st.pop();
        }

        st.push({price, span});

        return span;

    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */