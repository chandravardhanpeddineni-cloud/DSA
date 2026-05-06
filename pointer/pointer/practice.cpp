#include <iostream>
using namespace std;
void changeSign(int*);
void fun(int*);
void square(int*);
void Q(int);
void P(int*);
int f(int,int*,int**);
void increment(int**);
void solve(int *a) {
    *a = *a + *(a + 1);
}
int len1(char* c) {
    cout<<"a"<<endl;
    return strlen(c);
}

int main() {
    // int arr[5] = {1,2,3,4,5};

    // cout<<"before: ";
    // cout<<arr[0]<<endl;
    // solve(arr);
    // cout<<"after: ";
    // cout<<arr[0]<<endl;




    // int x = 10;
    // int*ptr = &x;
    // cout<<*ptr + 3 **ptr - 3 **ptr<<endl;

    // char c[80] = "chandra vardhan";
    // char* ptr = c;
    // cout<<c<<endl;
    // cout<<len1(c)<<endl;

    // int(*fb)(char*);

    // fb = len1;
    // fb(c);


    // float f = 10.5;
    // float p = 2.5;
    // float* ptr = &f;
    // (*ptr)++;
    // *ptr = p;
    // cout<<*ptr<<" "<<f<<" "<<p<<endl;



    // int a = 7;
    // int b = 17;
    // int *c = &b;
    // *c = 7;
    // cout<<a<<" "<<b<<endl;



    // char ch = 'a';
    // char* ptr = &ch;
    // ch++;
    // cout<<*ptr<<endl;



    // int a = 7;
    // int* c = &a;
    // c = c + 1;
    // cout<<a<<" "<<*c<<endl;




//address of a is 400 and (and int takes 4 bytes),what will be the output

        // int a = 7;
        // int *c = &a;
        // c = c + 3;      //output: 412(400 + (4 * 3))
        // cout<<c<<endl;     


        // int a[] = {1,2,3,4};
        // cout<<*(a)<<" "<<*(a + 1)<<endl;
        

        // char b[] = "xyz";
        // char* c = b;
        // cout<<*c<<endl;   //output: xyz;
        // cout<<c<<endl;
        



        // char s[] = "hello";
        // char* p = s;
        // cout<<p[0]<<" "<<s[0]<<endl;



        // char arr[20];
        // int i;
        // for(i = 0;i < 10;i++) {
        //     *(arr + i) = 65 + i;
        // }
        // *(arr + i) = '\0';
        // cout<<arr<<endl;






        // char* ptr;
        // char str[] = "abcdefg";
        // ptr = str;
        // ptr += 5;
        // cout<<ptr<<endl;


        // int num[5];
        // int *p = num;
        // *p = 10;
        // p = &num[2];
        // *p = 20;
        // p--;
        // *p = 30;
        // p = num + 3;
        // *p = 40;
        // p = num;
        // *(p+4) = 50;

        // for(int i = 0;i < 5;i++) {
        //     cout<<num[i]<<" ";
        // }




        // char st[] = "ABCD";
        // for(int i = 0;st[i] != '\0';i++) {
        //     cout<<st[i]<<" "<<*(st) + i<<" "<<*(st + i)<<" "<<i[st]<<endl;
        // }


        // float arr[5] = {12.5,10.0,13.3,90.5,0.5};
        // float* ptr1 = &arr[0];
        // float* ptr2 = ptr1 + 3;
        // cout<<*ptr2<<endl;
        // cout<<ptr2 - ptr1<<endl;



        // int a = 10;
        // changeSign(&a);
        // cout<<a<<endl;



        // int a[] = {1,2,3,4};
        // fun(a+1);    
        // cout<<a[0]<<" ";   

        // int a = 10;
        // square(&a);
        // cout<<"main function a: "<<a<<endl;



        // int x = 5;
        // P(&x);
        // cout<<"in main function: "<<x<<endl;



        // int a = 10;
        // int* p = &a;
        // int** q = &p;
        // int b = 20;
        // *q = &b;
        // (*p)++;
        // cout<<a<<" "<<b<<endl;


        // int c,*b,**a;
        // c = 4;
        // b = &c;
        // a = &b;
        // cout<<f(c,b,a)<<endl;
        // cout<<c<<endl;


        // int ***r,**q,*p,i = 8;
        // p = &i;
        // (*p)++;
        // q = &p;
        // (**q)++;
        // r = &q;
        // cout<<*p<<" "<<**q<<" "<<***r<<endl;


        int num = 10;
        int*p = &num;
        increment(&p);
        cout<<num<<endl;
    }
void changeSign(int* p) {
    *p = *p * -1;
}

void fun(int a[]) {
    cout<<a[0]<<" "; //ntg but a[0] called as like this also *(a + 0);
}

void square(int* p) {
    int a = 10;
    p = &a;   //here we are now pointing to local 'a' address
    *p = (*p) * (*p);
    cout<<"local square function a: "<<*p<<endl;
}
void Q(int z) {
    z += z;
    cout<<"in Q function: "<<z<<endl;
}
void P(int* y) {
    int x = *y + 2;
    Q(x);
    *y = x - 1;
    cout<<"in P function: "<<x<<endl;
}

int f(int x,int* py,int** ppz){
    int y,z;
    **ppz += 1;
    z = **ppz;
    *py += 2;
    y = *py;
    x += 3;
    return x + y + z;
}
void increment(int** p) {
    (**p)++;
}