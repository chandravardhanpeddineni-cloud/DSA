#include <iostream>
using namespace std;
int main() {
    //array of vector with a fixed row size not column
    vector<int> arr[5];
    for(int i = 0;i < 3;i++) {
        int n;
        cout<<"enter the size of vector "<<i+1<<endl;;
        cin>>n;
        for(int j = 0;j < n;j++) {
            int val;
            cin>>val;
            arr[i].push_back(val);
        }
    }

    for(int i = 0;i < 3;i++) {
        for(int j = 0;j < arr[i].size();j++) {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}