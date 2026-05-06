#include <iostream>
using namespace std;
int expand(string input,int i,int j) {
    int count = 0;
    
    while(i >= 0 && j < input.length() && input[i] == input[j]) {
        count++;
        i--,j++;
    }
    return count;
}
int countSubstring(string input) {
    int n = input.length();
    int totalCount = 0;

    for(int center = 0;center < n;center++) {

        //ODD
        int oddKaAns = expand(input,center,center);
        cout<<"index :"<<center<<",oddKaAns:"<<oddKaAns<<endl;
        //EVEN
        int evenKaAns = expand(input,center,center+1);
        cout<<"index :"<<center<<",evenKaAns:"<<evenKaAns<<endl;

        totalCount = totalCount + oddKaAns + evenKaAns;
        cout<<"totalcount: "<<totalCount<<endl;
    }
    return totalCount;
}
int main() {
    string input = "caac";
    int count = countSubstring(input);
    cout<<"output: "<<count<<endl;
}