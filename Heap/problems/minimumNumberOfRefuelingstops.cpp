#include <iostream>
using namespace std;
int minimumNumberOfRefuelingPoints(int target,int startFuel,vector<vector<int>>& stations) {
    int i = 0;
    int dis = 0;
    int stops = 0;
    int fuel = startFuel;
    priority_queue<pair<int,int>> pq;
    while(true) {
        while(i < stations.size()) {
            if(stations[i][0] <= dis + fuel) {
                pq.push({stations[i][1],stations[i][0]});                
            }else 
                break;
            i++;
        }
        dis += fuel;
        if(dis >= target) break;
        
        if(pq.empty()) {
            stops = -1; break;
        }

        auto& top = pq.top();
        fuel = (dis - top.second) + top.first;
        dis =top.second;
        pq.pop();
        stops++;
    }
    return stops;
}
int main(){
    vector<vector<int>> stations{{25,25},{50,50}};
    int target = 100;
    int startFuel = 50;
    int ans = minimumNumberOfRefuelingPoints(target,startFuel,stations);
    cout<<"output: "<<ans<<endl; //output was -1(can't reach the target by given fuel or startFuel)
}
