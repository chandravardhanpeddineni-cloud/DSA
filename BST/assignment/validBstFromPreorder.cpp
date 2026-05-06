#include <iostream>
using namespace std; 
 void build(int* i,int minVal,int maxVal,int A[],int n) {
     if(*i >= n) return ;
     if(minVal < A[*i] && maxVal > A[*i]) {
         int rootData = A[(*i)++];
         build(i,minVal,rootData,A,n);
         build(i,rootData,maxVal,A,n);
     }
 }
int solve(int* A, int n1) {
    int i = 0;
    int min = INT_MIN;
    int max = INT_MAX;
    build(&i,min,max,A,n1);
    return i == n1;
}
