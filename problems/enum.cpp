// enum used to more readable
#include <iostream>
using namespace std;
enum Mode{
    WASH, //0
    RINSE, //1 
    SPIN //2
};
int main(){
    Mode currentMode;
    currentMode = RINSE;
    if(currentMode == WASH){
        cout<<currentMode<<" Washing Mode..."<<endl;
    }else if(currentMode == RINSE){
        cout<<currentMode<<" RINSE Mode..."<<endl;
    }else if(currentMode == SPIN){
        cout<<currentMode<<" SPIN Mode..."<<endl;
    }
}