 #include <iostream>
 using namespace std;
 int main() {
    string str = "ababc";
    queue<char> q;
    int freq[26] ={0};

    for(int i = 0;i < str.length();i++) {
        char ch = str[i];
        freq[ch-'a']++;
        q.push(ch);

        //ans
        while(!q.empty()) {
            char frontChar = q.front();
            if(freq[frontChar - 'a'] > 1) {
                q.pop();
            }else{
                //==1 wala case
                //yehi answer hay
                cout<<frontChar<<"->";
                break;
            }
        }
        if(q.empty()) {
            //koi answer nahi nikla
            cout<<"#"<<"->";
        }
    }
    return 0;
 }