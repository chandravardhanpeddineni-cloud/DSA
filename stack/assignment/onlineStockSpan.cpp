#include <iostream>
using namespace std;
class StockSpanner{
    public:
    stack<pair<int,int>> st;
    StockSpanner() {}
    int next(int price) {
        int span = 1;
        while(!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }
        st.push({price,span});
        return span;
    }
};
int main() {
    StockSpanner s;
    cout<<s.next(100)<<" ";
    cout<<s.next(80)<<" ";
    cout<<s.next(60)<<" ";
    cout<<s.next(70)<<" ";
    cout<<s.next(60)<<" ";
    cout<<s.next(75)<<" ";
    cout<<s.next(85)<<" ";
}