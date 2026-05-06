#include <iostream>
using namespace std;
void swap(int &n1,int &n2) {
    int temp = n1;
    n1 = n2;
    n2 = temp;
}
int main() {
    // int n1,n2;
    // cout<<"enter the value of n1: ";
    // cin>>n1;
    // cout<<"enter the value of n2: ";
    // cin>>n2;
    // int arr[n1][n2];
    // for(int i = 0;i < n1;i++){
    //     for(int j = 0;j < n2;j++){
    //         printf("enter the value of arr[%d][%d]: ",i,j);
    //         cin>>arr[i][j];
    //     }
    // }
    // for(int i = 0;i < n1;i++){
    //     for(int j = 0;j < n2;j++){
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    int arr1[3][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};

//     //print rowWise
//     for(int i = 0;i < 3;i++) {
//         for(int j = 0;j < 4;j++) {
//             cout<<arr1[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     //rowSum
//     for(int i = 0;i < 3;i++) {
//         int sum = 0;
//         for(int j = 0;j < 4;j++) {
//             cout<<arr1[i][j]<<" ";
//             sum += arr1[i][j];
//         }
//         cout<<"= "<<sum<<endl;
//     }
// //printing colWise 
//     for(int i = 0;i < 4;i++) {
//         for(int j = 0;j < 3;j++) {
//             cout<<arr1[j][i]<<" ";
//         }
//         cout<<endl;
//     }
// //colSum
// for(int i = 0;i < 4;i++) {
//         int sum = 0;
//         for(int j = 0;j < 3;j++) {
//             cout<<arr1[j][i]<<" ";
//             sum += arr1[j][i];
//         }
//         cout<<"= "<<sum<<endl;
//     }
// //findTarget
// int target = 9;
//     for(int i = 0;i < 3;i++) {
//         for(int j = 0;j < 4;j++) {
//             if(arr1[i][j] == target) {
//                 cout<<"element is found"<<endl;
//             }
//         }
//         cout<<endl;
//     }
// //findmax
//     int maxAns = INT_MIN;
//     for(int i = 0;i < 3;i++) {
//         for(int j = 0;j < 4;j++) {
//             if(arr1[i][j] > maxAns) {
//                 maxAns = arr1[i][j];
//             }
//          }
//         cout<<endl;
//     }
//     cout<<"Max Elements: "<<maxAns<<endl;

// //findMin 
// int min = INT_MAX;
// for(int i = 0;i < 3;i++) {
//     for(int j = 0;j < 4;j++) {
//         if(arr1[i][j] < min) {
//             min = arr1[i][j]; 
//         }
//     }
// }
// cout<<"Minimum element: "<<min<<endl;

// //transpose
// for(int i = 0;i < 3;i++) {
//     for(int j = i;j < 4;j++) {
//         swap(arr1[i][j],arr1[j][i]);
//     }
// }

// for(int i = 0;i < 3;i++) {
//     for(int j = i;j < 4;j++) {
//         cout<<arr1[i][j]<<" ";
//     }
// }

//diagonal print
int a[][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for(int i = 0;i < 3;i++) {
        cout<<a[i][i]<<" ";
    }
    int i = 0;
    for(int j = 2;j >= 0;j--)  {
        cout<<a[i++][j]<<" ";
    }
    cout<<endl<<endl;
//diagonal print the array in revese 
for(int i = 2;i >=0;i--) {
    cout<<a[i][i]<<" ";
}
int j = 0;
for(int i = 2;i >= 0;i--) {
    cout<<a[i][j++]<<" ";
}
cout<<endl;
//diagonal sum
int sum = 0;
for(int i = 2;i >=0;i--) {
    sum += a[i][i];
}
cout<<"Sum: "<<sum<<endl;

}   

    