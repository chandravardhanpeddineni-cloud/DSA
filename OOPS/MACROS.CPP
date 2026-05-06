#include <iostream>
using namespace std;

#define PI 3.14159465  //using macros to more readability (don't take any memory it works before compliation where we PI go to there give value 3.1415..) replace before actual compiling. we remove

float circleArea(float r) {
    return PI * r * r;
}
float circlePerimeter(float r) {
    return 2 * PI * r;
}
int main() {
    circleArea(10);
}