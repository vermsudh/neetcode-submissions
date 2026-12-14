class StockSpanner {
public:

    //Lets create a stack to solve this question as we are going to store the stock price which is bigger than the curr
    //price. 
    stack<pair<int, int>> st; //Since we have been given temperature and return the span which is basically the max number 
    // of consecutive days (starting from that day and going backward) for which the stock price was less than or equal to the price of that day.

    StockSpanner() { }
    
    int next(int price) {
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