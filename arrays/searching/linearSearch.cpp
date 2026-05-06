#include <iostream>
using namespace std;
int linearSearch(int *a,int n,int target){
    for(int i = 0;i < n;i++) {
        if(target == a[i]) {
            return i;
        }
    }
    return -1;
}


int missingElement(int a[],int n) {
    // i <= a[i] << n
    int i = 0;
    while(i < n) {
        int index = abs(a[i]);
        if(a[index - 1] > 0) {
            a[index - 1] *= -1;
        }
        i++;
    }
    for(int i = 0;i < n;i++) {
        if(a[i] > 0) {
            return i+1;
        }
    }
    return -1;
}
int main() {
    int a[] = {1,2,3,4,5,6,7};
    int n = sizeof(a)/sizeof(a[0]);
    int target = 7;
    int val = linearSearch(a,n,target);
    if(val != -1){
        cout<<"element found at index "<<val<<endl;
    }
    else {
        cout<<"element not found"<<target<<endl;
    }
    int size = sizeof(a)/sizeof(a[0]);
    int miss = missingElement(a,size);
    cout<<miss<<endl;
}


