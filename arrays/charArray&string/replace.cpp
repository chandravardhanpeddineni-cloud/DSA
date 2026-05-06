#include <iostream>
using namespace std;
//ex: My@Name@is@Chandra@Vardhan replace '@' to space
void replace(char ch[]) {
    int index = 0;
    while(ch[index] != '\0') {
        if(ch[index] == '@') {
            ch[index] = ' ';
        }
        index++;
    }
}
int main() {
    char ch[100];
    cin.getline(ch,100);
    cout<<"Before: ";
    cout<<ch<<endl;
    cout<<"After: ";
    replace(ch);
    cout<<ch<<endl;
}