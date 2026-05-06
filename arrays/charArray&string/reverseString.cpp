#include <iostream>
#include <algorithm>

using namespace std;
void reverseString(char ch[],int n) {
    int i = 0;
    int j = n - 1;
    while(i < j) {
        swap(ch[i],ch[j]);
        i++,j--;
    }
}
int findLength(char ch[]) {
    int len = 0;
    while(ch[len] != '\0') {
        len++;
    }
    return len;
}
int main() {
    char ch[100];
    cin.getline(ch,100);
    cout<<"Before: "<<ch<<endl;
    int len = findLength(ch);
    cout<<"length of str: "<<len<<endl;
    reverseString(ch,len);
    cout<<"After: "<<ch<<endl;
    cout<<"usingReverseSTL: ";
    reverse(ch,ch+len); 
    cout<<ch<<endl;
}