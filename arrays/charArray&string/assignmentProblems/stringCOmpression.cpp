#include <iostream>
using namespace std;

int compress(vector<char>& chars) {
    int index = 0,count = 1;
    int prev = chars[0];

    for(int i = 1;i < chars.size();i++) {
        if(chars[i] == prev) {
            count++;
        }
        else {
            chars[index++] = prev;
            int start = index;
            if(count > 1) {
                while(count) {
                    chars[index++] = (count % 10) + '0';
                    count/= 10;
                }
                reverse(chars.begin() + start,chars.begin() + index);
            }
            prev = chars[i];
            count = 1;
        }
    }

    chars[index++] = prev;
    int start = index;
    if(count > 1) {
        while(count) {
            chars[index++] = (count % 10) + '0';
            count/= 10;
        }
        reverse(chars.begin() + start,chars.begin() + index);
    }
    return index;
}
int main() {
    vector<char> chars = {'a','a','b','b','b','b','b','b','b','b','b','b','b','b'};
    int length = compress(chars);
    cout<<"output: "<<length<<endl;
}