#include <iostream>
using namespace std;
class Solution {
    class Car{
        public:
        int position;
        int speed;
        Car(int p,int s) : position(p),speed(s){}
    };
    static bool myComp(Car&a,Car&b) {
        return a.position < b.position;
    }
    public:
    int carFleet(int target,vector<int>& positions,vector<int>& speeds) {
        vector<Car> cars;
        for(int i = 0;i < positions.size();i++) {
            Car car(positions[i],speeds[i]);
            cars.push_back(car);
        }
        sort(cars.begin(),cars.end(),myComp);
        stack<float> st;
        for(auto car : cars) {
            float time = (target - car.position)/((float) car.speed);
            while(!st.empty() && time >= st.top()) {
                st.pop();
            }
            st.push(time);
        }
        return st.size();
    }
};

int main(){
    Solution s;
    int target = 12;
    vector<int> positons{10,8,0,5,3};
    vector<int> speeds{2,4,1,1,3};
    int ans = s.carFleet(target,positons,speeds);
    cout<<"output: "<<ans<<endl;
}