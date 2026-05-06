#include <iostream>
using namespace std;
int main() {
    //vector of vector simple we can say 2d vector
    vector<vector<int>> v;
    // v.push_back({1,2,3,4});
    // v.push_back({5,6,7,8});
    // v.push_back({9,10,11,12});
    
    int row,col;
    cout<<" enter the no of rows: ";
    cin>>row;
    v.resize(row);
    for(int i = 0;i< row;i++){
        cout<<"enter the no of col: ";
        cin>>col;

        vector<int> temp;
        for(int j = 0;j < col;j++) {
            int val;
            cin>>val;
            // temp.push_back(val);
            v[i].push_back(val);
        }
        // v.push_back(temp);
    }
    
    
    for(int i = 0;i < v.size();i++) {
        for(int j = 0;j < v[i].size();j++) {
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}