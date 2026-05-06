#include <iostream>
#include <string>
using namespace std;
int main(){
    char name[59];
    char lastname[23];
    cin.getline(name,59); 
    cout<<"entered name is "<<name<<endl;
    fgets(lastname,50,stdin);
    cout<<"enterd lastname is "<<lastname<<endl;
    string str;
    getline(cin,str);
    cout<<str<<endl;
    string s1,s2,s3;     
    cout<<"enter s1: "; 
    getline(cin,s1); //getline used to it not stops input at the whitespace(like space, tab, or newline)
    cout<<"enter s2: ";
    getline(cin,s2);
    //string concatenation
    string s3;
    s3 = s1 +" "+ s2;
    cout<<"concatenated string is "<<s3<<endl;
    cout<<"length of s3: "<<s3.length()<<endl;
    //string comparison
    if(s1 == s2){
        cout<<"strings are equal"<<endl;
    }
    else {
        cout<<"strings are not equal"<<endl;
    }
    //substring
    if(s3.length() >= 3){
        cout<<"substring of s3 is "<<s3.substr(0,3)<<endl;
    }else {
        cout<<"To get substring of s3 string should be more than 3"<<endl;
    }
    string s4;
    s4 = "hello world";
    cout<<"Original string is "<<s4<<endl;
    // insert()
    s4.insert(6,"beautiful ");
    cout<<"After insertion updated string is "<<s4<<endl;
    s4.erase(6,10); //Erase 10 characters starting from index 6
    cout<<"After erase updated string is "<<s4<<endl;
    s4.append("!!!");
    cout<<"After append updated string is "<<s4<<endl;
    s4.replace(6,5,"Universe"); //5 is no of character to replace like here 5 characters from 6 index
    cout<<"After replace updated string is "<<s4<<endl;
}