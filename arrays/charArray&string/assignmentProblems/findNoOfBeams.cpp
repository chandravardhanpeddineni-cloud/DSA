#include <iostream>
using namespace std;
int numberOfBeams(vector<vector<int>>& bank) {
    int row = bank.size();
    int col = bank[0].size();

    int prev = 0,totalBeams = 0;

    for(int i = 0;i < row;i++) {
        int cnt = 0;    
        for(int j = 0;j < col;j++) {
            if(bank[i][j] == 1) cnt++;
        }

        if(cnt > 0) {
            totalBeams += prev * cnt;
            prev = cnt;
        }
    }
    return totalBeams;
}
int main() {
    vector<vector<int>>bank {{0,1,0,1,1},{0,0,0,0},{0,1,0,1,0},{0,0,1,0,0}};
    int ans = numberOfBeams(bank);
    cout<<"no of Beams: "<<ans<<endl;
}