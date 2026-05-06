#include <iostream>
using namespace std;
// strings size dynamically change
int main() {
    // string name;
    // getline(cin,name);
    // cout<<name<<endl;
    // cout<<sizeof(name)<<endl;
    // cout<<name[0]<<endl;
    // int index = 0;
    // while(name[index] != '\0') {
    //     cout<<"index: "<<index<<",value "<<name[index]<<endl;
    //     index++;
    // }
    // int val = (int)name[index];
    // cout<<"val: "<<val<<endl;
    // cout<<"len: "<<name.length()<<endl;
    // cout<<"str empty or not: "<<name.empty()<<endl;
    // cout<<"check at paritcular position: "<<name.at(0)<<endl;
    // cout<<"front char of string: "<<name.front()<<endl;
    // cout<<"last char of string: "<<name.back()<<endl;
    // cout<<"appending: "<<name.append("vardhan")<<endl;
    // cout<<"substring of name: "<<name.substr(3,4)<<endl; //position 3 to 4 characters
    // cout<<"inserting at particular position: "<<name.insert(7," ")<<endl;
    // cout<<"erase at particular position: "<<name.erase(7,2)<<endl; //at position 7 remove 2 characters
    
    // cout<<name.insert(7," v")<<endl;
    // cout<<"insert a char at end position :";
    // name.push_back(' ');
    // name.push_back('p');
    // cout<<name<<endl;
    // name.pop_back();
    // name.pop_back();
    // cout<<name<<endl;





    // string full_name = "chandra vardhan peddineni";
    // string name1 = "chandra";
    // if(full_name.find(name1) == string::npos) {
    //     //np found
    //     cout<<"not found"<<endl;
    // }
    // else {
    //     cout<<"found"<<endl;
    // }







    //compare
    // string str1 = "chandra";
    // string str2 = "chandra";
    // if(str1.compare(str2) == 0) {   //we can do str1 == str2 it is alse a good way
    //     cout<<"matching"<<endl;
    // }
    // else {
    //     cout<<"not matching"<<endl;
    // }



    
    string village = "nallacherlopalli";
    village.replace(0,11,"kothakedha");
    cout<<village<<endl;
}

