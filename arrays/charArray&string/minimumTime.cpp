#include <iostream>
using namespace std;
int garbageCollection(vector<string>& garbage,vector<int>& travel) {
    int pickP = 0;
    int pickM = 0;
    int pickG = 0;

    int travelP = 0;
    int travelM = 0;
    int travelG = 0;

    int lastP = 0;
    int lastM = 0;
    int lastG = 0;

    //cal pickup time and travel time
    for(int i = 0;i < garbage.size();i++) {
        string curr = garbage[i];

        for(int j = 0;j < curr.size();j++) {
            char ch = curr[j];

            if(ch == 'P') {
                pickP++;
                lastP = i;
            }
            else if(ch == 'G') {
                pickG++;
                lastG = i;
            }
            else if(ch == 'M') {
                pickM++;
                lastM = i;
            }
        }
    }

    for(int i = 0;i < lastP;i++) {
        travelP += travel[i];
    }

    for(int i = 0;i < lastG;i++) {
        travelG += travel[i];
    }
    for(int i = 0;i < lastM;i++) {
        travelM += travel[i];
    }
    cout<<"P: "<<pickP<<",G: "<<pickG<<",M: "<<pickM<<endl;
    cout<<"TravelP: "<<travelP<<",TravelG: "<<travelG<<",TravelM: "<<travelM<<endl;
    int ans = (pickG + pickM + pickP ) + (travelG + travelM + travelP);
    return ans;
}
int main() {
    vector<string> garbage{"G","P","PG","GG"};
    vector<int> travel{2,4,3};
    int minTime = garbageCollection(garbage,travel);
    cout<<"output: "<<minTime<<endl;
}