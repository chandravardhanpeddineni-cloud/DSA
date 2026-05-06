#include <iostream>
#include <vector>
using namespace std;
bool mycomp(int&,int&);
bool mycomparator(vector<int>&,vector<int>&);
void display(vector<int> v) {
    int size = v.size();
    for(int i = 0;i < size;i++) {
        // cout<<v[i]<<" ";
        cout<<v.at(i)<<" ";   // "at" means at the present index print kardo
    }
    cout<<endl;
}

void displayChar(vector<char> c) {
    int size = c.size();
    int i = 0;  
    while(size--) {
        cout<<c.at(i)<<" ";
        i++;
    }
    cout<<endl;
    cout<<"Front element "<<c.front()<<endl;
    cout<<"Last element "<<c.back()<<endl; 
}
//print vector of vector
void printvv(vector<vector<int>> v) {
    for(int i = 0;i < v.size();i++) {
        vector<int>& temp = v[i];
        int a = temp[0];
        int b = temp[1];
        cout<<a<<" "<<b<<endl;
    }
}
int main() {
    
    // vector<int> vec;
    // // while(1) {
    // // cout<<"enter the data or exit -1 :";
    // //     int d;
    // //     cin>>d;
    // //     if(d == -1) {
    // //     break;
    // //     }                                                 it is a way of inserting elements into vector
    // //     vec.push_back(d);
    // // }
    
//     vector<int> v;   //default with no data , 0 size
//     vector<int> arr(5,-1); //init with n size with specific data;
//     vector<int> arr1 = {1,2,3,4,5,6};
//     vector<int> arr2{1,2,3,4,123,6};
//     arr.push_back(0);
//     display(arr);
//     display(arr1);
//     display(arr2);
//     v.push_back(1);
//     v.push_back(2);
//     v.push_back(3);
//     display(v);
//     cout<<"vector size "<<v.size()<<endl;   // after the insertion of element the size will increase by 1 
//     cout<<"vector capacity "<<v.capacity()<<endl; // here when capacity of elements was full(size == capacity) it doubles the capacity
//     //here we can see that size is 3 and capacity was 4 
//     /*
//         ex: insert 1 size: 1 capacity: 1
//             insert 2 size: 2 capacity: 2(doubles) (1 + 1)
//             insert 3 size: 3 capacity: 4(doubles) (2 + 2)
//             insert 4 size: 4 capacity: 4
//             insert 5 size: 5 capacity: 8(doubles) (4 + 4)
//     */
//  //1 -> 2 -> 3
//     v.pop_back();//1 -> 2 (pop the last element)
//     display(v); 
//     //i want to clear the vector for that
//     v.clear();
//     v.push_back(123);
//     cout<<"After the clear: ";
//     display(v);
//     v.pop_back();
//     cout<<"After the pop: ";
//     display(v);

//     //copy vector
//     vector<int> arr3{10,20,30,40};
//     vector<int>arr4(arr3);
//     display(arr4);

// vector<char> c;
// c.push_back('a');
// c.push_back('b');
// c.push_back('c');
// displayChar(c);


// vector<int> vec = {44,55,22,11,33};
// // sort(vec.begin(),vec.end()); //increasing order sorting
// sort(vec.begin(),vec.end(), mycomp); // mycomp is bool function we are telling to compiler there is mycomp function and sort the elements by increasing or decreasing order how user want
//  display(vec);

 vector<vector<int>>v = {{1,44},{0,55},{0,22},{0,11},{2,33}};
 cout<<"here the values: "<<endl;
 printvv(v);
 cout<<"sort by first index: "<<endl;
 sort(v.begin(),v.end(),mycomparator);
 printvv(v);
}
//custom comparator 
//here it is bool mycomp function 
bool mycomp(int &a,int &b) {
    // return a > b; //increasing order;
    return b < a; //decreasing order;
}

bool mycomparator(vector<int>& a,vector<int>& b) {
    return a[1] < b[1];
}

