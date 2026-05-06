#include <iostream>
using namespace std;
int findLength(char arr[]) {
    int stringLen = 0;
    while(arr[stringLen] != '\0') {
        stringLen++;
    }
    return stringLen;
}
int main() {
    char arr[100];
    cin.getline(arr,100);
    int len = findLength(arr);
    cout<<"output: "<<arr<<endl;
    cout<<"length of string: "<<len<<endl;
    cout<<"strlen: "<<strlen(arr)<<endl; //by using strlen(string length)
}