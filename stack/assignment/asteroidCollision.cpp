#include <iostream>
using namespace std;
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(auto ast : asteroids) {
            bool destory = false;
            if(ast > 0) {
                st.push(ast);
            }else{
                //-ve
                if(st.empty() || st.top() < 0) {
                    st.push(ast);
                }
                else{
                    //collision
                    while(!st.empty() && st.top() > 0) {
                        if(abs(ast) == st.top()) {
                            destory = true;
                            st.pop();
                            break;
                        }else if(abs(ast) > st.top()) {
                            st.pop();
                        }
                        else{
                            destory = true;
                            break;
                        }
                    }
                    if(!destory) {
                        st.push(ast);
                    }
                }
            }
        }
        vector<int> ans(st.size());
        for(int i = st.size() - 1;i >= 0;i--) {
            ans[i] = st.top();
            st.pop();
        }
        
        return ans;
    }
};

int main() {
    Solution s;
    vector<int> asteroids{-1,3,2,-3};
    vector<int> ans = s.asteroidCollision(asteroids);

    for(int i = 0;i < ans.size();i++) {
        cout<<ans[i]<<" ";
    }
}