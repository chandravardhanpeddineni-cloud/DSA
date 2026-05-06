#include <iostream>
using namespace std;
int removeDuplicatesFromSortedArray(vector<int>& a) {
    int i = 1;
    int j = 0;
    while(i < a.size()) {
        if(a[j] == a[i]) i++;   //here we are checking it for unqiue or not
        else a[++j]= a[i++];     //if you want to use i++ u can or not because after iteration it check once again
    }
    return j+1; // index start from 0 so return +1;
}
int main() {
    vector<int> v {0,0,1,1,1,2,2,3,3,4,8}; //for sorted array we are removeing duplicates
    int unq = removeDuplicatesFromSortedArray(v);
    for(int i = 0;i < unq;i++) {
        cout<<v[i]<<" ";
    }
}