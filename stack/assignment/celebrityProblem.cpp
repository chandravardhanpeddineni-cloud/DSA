#include <iostream>
using namespace std;

bool celebrityProblem(vector<vector<int>>& vec) {
    stack<int> st;
    int n = vec.size();
    int s = 0;
    //step1: push all persons into stack
    while(s != vec.size()) {
        st.push(s); s++;
    }
    
    //step2: run discard method,to get a mightCelebrity
    while(st.size() != 1) {
        int a = st.top(); st.pop();
        int b = st.top(); st.pop();

        if(vec[a][b]) {
            //a is not a celebrity,b might be
            st.push(b);
        }else{
            //b is not a celebrity.a might be
            st.push(a);
        }
    }

    //step3 : check that single person is a celebrity

    int mightCelebrity = st.top(); st.pop();

    //condition 1: celebrity doesn't know any one

    for(int i = 0;i < n;i++) {
        if(vec[mightCelebrity][i] != 0) return -1;
    }

    //condition 2: remaining all persons should know the celebrity.except celebrity

    for(int i = 0;i < n;i++) {
        if(vec[i][mightCelebrity] == 0 && i != mightCelebrity) return -1;
    }

    return mightCelebrity;
}   

int main() {
    vector<vector<int>> vec{{0,1,0},{0,0,0},{0,1,0}};
    bool ans = celebrityProblem(vec);
    cout<<"output: "<<ans<<endl;
}