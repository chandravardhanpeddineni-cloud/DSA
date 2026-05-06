#include <iostream>
using namespace std;
int findLength(char arr[],int);
//null character ka ascii value is 0
int main() {
    // char ar;
    // cin>>ar;
    // cout<<"output: ";
    // cout<<ar<<endl;
    // int n;
    // cin>>n;
    char arr[100];   //here we given n of char the user enter like only 3 then next block of char add null_character like we can say termination of string.
    // for(int i = 0;i < n;i++) {
    //     cin>>arr[i];                   //by using loop we can take input
    // }
    // cin>>arr;    //input has delimeter(we can say when it stops taking input there are cases like: enter case,tab case,space case) it don't take the input after hitting this button in our keyboard
    /*
        love '\n' babber here it takes only love as input
        love '\t' babber here ' ' ' ' ' ' ' ' ' ' ' ' ' 
        ' ' ' '_'  ' ' ' ' ' ' ' ' ' ' ' ' ' ' ' ' ' ' '
    */

    //use getline to above those cases except enter case('\n')
    cin.getline(arr,100);
    cout<<"output: "<<arr<<endl;
    // cout<<"printing the value of ch: "<<endl;
    //printing using loop
    // for(int i = 0;i < n;i++) {
    //     cout<<"index: "<<i<<", value: "<<arr[i]<<endl;
    // }
    // cout<<"output: "<<arr<<endl;
    // char temp = arr[6];
    // int val = (int)temp;
    // cout<<"val: "<<val<<endl;

    //length of string(sequence of char)
    int len = findLength(arr,100);
    cout<<"length of string: "<<len<<endl;
}
int findLength(char arr[],int size) {
    int stringLen = 0;
    while(arr[stringLen] != 0) {
        stringLen++;
    }
    return stringLen;
}