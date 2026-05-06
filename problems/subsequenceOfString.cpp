#include <iostream>
#include <cmath>
using namespace std;
void subsequence(string& s)  {
    int num_sub = pow(2,s.size());

    for(int i = 0;i < num_sub;++i) {
        
        string out;
        int num  = i;
        
        int n = 0;
        while(num) {
            int b = (num & 1);
            if(b) 
                out.push_back(s[n]);
            ++n;
            num >>= 1;
        }
        cout<<out<<endl;
    }
}
int main() {
    string s = "abc";
    subsequence(s);
}