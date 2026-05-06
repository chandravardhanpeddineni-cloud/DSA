#include <iostream>
using namespace std;

// int decimalToBinary(int num) {

//     int binaryno = 0;
//     int i = 0;
//     while(num > 0) {
//         int bit = num % 2;
//         binaryno = bit * pow(10,i++) + binaryno;
//         num = num / 2;
//     }

//     return binaryno;
// }
//method2
int decimalToBinary(int num) {

    int binaryno = 0;
    int i = 0;
    while(num > 0) {
        int bit = (num & 1);
        binaryno = bit * pow(10,i++) + binaryno;
        num = num >> 1;
    }

    return binaryno;
}

int binaryToDecimal(int n) {
    int bin = decimalToBinary(n);
    cout<<"binary Number: "<<bin<<endl;
    int decimal = 0;
    int i = 0;

    while(bin) {
        int bit = bin % 10;
        decimal = decimal + bit * pow(2,i++);
        bin /= 10;
    }

    return decimal;
}
int main() {
    // int n = 10;
    // int ans = decimalToBinary(n);
    // cout<<"output: "<<ans<<endl;

    int n = 9;
    int convert =  binaryToDecimal(n);
    cout<<"output: "<<convert<<endl;
}