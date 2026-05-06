#include <iostream>
using namespace std;
int main() {
    int len = 5;
    int bre = 6;
    for(int i = 0;i < len;i++) {
        for(int j = 0;j < bre;j++) {
            if(i == 0 || i == len - 1) {
                cout<<"*"<<" ";
            }else {
                if(j == 0 || j == bre - 1) {
                    cout<<"*"<<" ";
                }
                else {
                    cout<<" "<<" ";
                }
            }
        }
        cout<<endl;
    }
}