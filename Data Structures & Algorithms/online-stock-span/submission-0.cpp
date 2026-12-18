class StockSpanner {
    stack<pair<int,int>> st;   // (price, span)
public:
    StockSpanner() {}

    int next(int price) {
        int span = 1;   // today counts
        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;   // swallow the whole span of that day
            st.pop();
        }
        st.push({price, span});
        return span;
    }
};