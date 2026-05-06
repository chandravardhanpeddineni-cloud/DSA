#include <iostream>
using namespace std;
//remove all adjacent deupliactes in string
string removeDuplicates(string s) {
    string ans = "";
    int size = s.length();
    int i = 0;
    while(i < size) {
        //same ans right most char and string k curr char
        if(ans.length() > 0 && ans[ans.length()-1] == s[i]) {
            //pop
            ans.pop_back();
        }
        else {
            //push
            ans.push_back(s[i]);
        }
        i++;
    }
    return ans;
}

//remove k adjcent are equal to s[string] ex: deeedbbcccbdaa 1.remove 'eee' 2. 'eee' 3. 'bbb' 4. 'ddd' ans: 'aa'
string removeDuplicates(string s,int k) {
    int n = s.size();
    string ans = "";
    int count[n];
    int i = 0;
    for(char c : s) {
        ans.push_back(c);
        if(i > 0 && ans[i] == ans[i-1]){
            count[i] = count[i - 1] + 1;
        }
        else {
            count[i] = 1;
        }

        if(count[i] == k) {
            ans.erase(ans.end()-k,ans.end());
            i -= k;
        }
        i++;
    }
    return ans;
}
bool compareWithLastkelementsWithCurr(string ans,char char_c,int k) {
    int it = ans.size()-1;
    for(int i = 0;i < k;i++) {
        if(char_c != ans[it]) return false;
        it--;
    }
    return true;
}
string removeKadj(string s,int k) {
    string ans = "";
    for(int i = 0;i < s.size();i++) {
        char& char_c = s[i];
        if(ans.size() < k - 1) {
            ans.push_back(char_c);
        }
        else {
            if(compareWithLastkelementsWithCurr(ans,char_c,k-1)) {
                for(int j = 0;j < k-1;j++) {
                    ans.pop_back();
                }
            }
            else {
                ans.push_back(char_c);
            }
        }
    }
    return ans;
}
int main() {
    string name = "abbaca";
    string ans = removeDuplicates(name);
    cout<<"output: "<<ans<<endl;
    string saymyname = "deeedbbcccbdaa";
    string output = removeDuplicates(saymyname,3);  // here 2nd argument say remove k number of adjacents
    cout<<"ouput: "<<output<<endl;

    string saymyname1 = "deeedbbcccbdaa";
    string output1 = removeKadj(saymyname1,3); 
    cout<<"ouput: "<<output1<<endl;
}