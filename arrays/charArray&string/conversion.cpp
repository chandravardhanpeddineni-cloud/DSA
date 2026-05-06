#include <iostream>
using namespace std;
void conversionToUpper(char ch[]) {
    int index = 0;
    while(ch[index] != '\0') {
        if(ch[index] >= 'a' && ch[index] <= 'z') {
             ch[index] = ch[index] - 32;
        }
        index++;
    }
}
void conversionTOLower(char ch[]) {
    int index = 0;
    while(ch[index] != '\0') {
        if(ch[index] >= 'A' && ch[index] <= 'Z') {
            ch[index] = ch[index] + 32;
        }
        index++;
    }
}
int main() {
    char arr[100];
    cin.getline(arr,100);
    cout<<"before: ";
    cout<<arr<<endl;
    conversionToUpper(arr);
    cout<<"After: ";
    cout<<arr<<endl;
    cout<<"Before: ";
    cout<<arr<<endl;
    cout<<"After: ";
    conversionTOLower(arr);
    cout<<arr<<endl; 
}