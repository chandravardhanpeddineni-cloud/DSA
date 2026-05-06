#include <iostream>
#include <set>
using namespace std;
bool alreadyAdded(vector<int> ans,int curr) {
    for(int i = 0;i < ans.size();i++) {
        if(curr == ans[i]) {
            return true;
        }
    }
    return false;
}
vector<int> commonElement(int A[],int B[],int C[],int n1,int n2,int n3) {
    vector<int> ans;
    // set<int> st;
    int i,j,k;
    i=j=k=0;
    while(i < n1 && j < n2 && k < n3) {
        if(A[i] == B[j] && B[j] == C[k]) {
            // st.insert(A[i]);
            if(!alreadyAdded(ans,A[i])){
                ans.push_back(A[i]);
            }
             int val = A[i];
            // while(i < n1 && A[i] == val) i++;
            // while(j < n2 && B[j] == val) j++;
            // while(k < n3 && C[k] == val) k++;
            i++,j++,k++;
        }
        else if(A[i] < B[j]) {
            // int val = A[i];
            // while(i < n1 && A[i] == val) i++;
            i++;
        }
        else if(B[j] < C[k]) {
            // int val = B[j];
            // while(j < n2 && B[j] == val) j++;
            j++;
        }
        else{
            // int val = C[k];
            // while(k < n3 && C[k] == val) k++;
            k++;
        }
    }
    // for(auto i: st) {
    //     ans.push_back(i);
    // }

    return ans;
}
int main() {
    // int A[] = {1,2,5,7,10};
    // int B[] = {4,5,8,9,10};
    // int C[] = {3,5,10,11,12};
    int A[] = {1,1,1};
    int B[] = {1,1,1};   // when you this kind of arrays then ouput: 3 3 3 here containing duplicates we dont need duplicates use set stl to avoid duplicates
    int C[] = {1,1,1};
    int n1 = sizeof(A)/sizeof(A[0]);
    int n2 = sizeof(B)/sizeof(B[0]);
    int n3 = sizeof(C)/sizeof(C[0]);
    vector<int> ans = commonElement(A,B,C,n1,n2,n3);
    for(int i = 0;i < ans.size();i++) {
        cout<<ans[i]<<" ";
    }
}