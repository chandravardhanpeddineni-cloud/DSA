/* 
A pointer is a variable it store the address of another variable
*/
#include <iostream>
using namespace std;
void solve(int arr[],int);
void solve(int**);
int main(){
    // int a = 20; // here a is a variable store the value 20
    // int* p; //here we are telling the complier p is pointer variable and store the address of an another variable.
    // p = &a; //here p is pointing to address of a variable and the value is address of a
    // cout<<p<<endl; // here we are printing the p value also know as address of a
    // cout<<*p<<endl; //here we pointing toward the value of a it's print 20

    // //pointer: it store the address of another variable 
    // int* ptr;   //here int*(pointer to int data)
    // int b = 5;
    // ptr = &b;
    // cout<<ptr<<endl;
    // ptr = ptr + 1;
    // cout<<ptr<<endl;
    // b = b + 1;
    // cout<<*(ptr - 1)<<endl;
    // ptr = ptr - 1;
    // *ptr = *ptr + 1;
    // cout<<*ptr<<endl;
    // cout<<b<<endl;



    // double k = 'a';
    // double* charp = &k;
    // cout<<charp<<endl;
    // cout<<charp + 1<<endl;
    // int* p1;                         //here it store garbage address
    // cout<<*p1<<endl;                 //here it is bad practice (because here we are accessing the value of garbage address it is illegal access)

    // int* p2 = 0;
    // cout<<*p2<<endl;                 //it is good practice because given null value to p2;




    // int x = 10;
    // int *m = &x;
    // int *q = m;   //it store the address of x(here we are accessing the m(stores the address of x)).  q->m->x
    
    // cout<<x<<endl;
    // cout<<*q<<endl;
    // cout<<*m<<endl;

    // cout<<m<<endl;
    // m = m + 1;
    // cout<<q<<endl;
    // cout<<m<<endl;
    // q = q + 1;
    // cout<<q<<endl;



      // int arr[5] = {1,3,3,4,5};
    // cout<<"arr: "<<arr<<endl;
    // cout<<"&arr: "<<&arr<<endl;
    // cout<<"arr[0]: "<<arr[0]<<endl;
    // cout<<"&arr[0]: "<<&arr[0]<<endl;
    // cout<<"*arr: "<<*arr<<endl;
    // cout<<"*arr + 1: "<<*arr + 1<<endl;
    // cout<<"*(arr) + 1: "<<*(arr) + 1<<endl;
    // cout<<"*(arr + 1): "<<*(arr + 1)<<endl;
    // cout<<"*(arr + 2): "<<*(arr + 2)<<endl;
    // cout<<"*(arr + 3): "<<*(arr + 3)<<endl;



    // cout<<4[arr]<<endl;       //here arr[i] or i[arr] is was correct

    // arr = arr + 1;
    // cout<<arr<<endl;


    // int* m = a;
    // cout<<a<<endl;
    // cout<<*m<<endl;
    // m = m + 1;
    // cout<<a + 1<<endl;
    // cout<<*(m + 1)<<endl;
    // int* n = m + 1;
    // cout<<*n<<endl;
    // cout<<*(n + 2)<<endl;

    // cout<<a<<" "<<m<<" "<<n<<endl;




    // char ch[50] = "chandra vardhan";
    // char* cptr;
    // cptr = ch;
    // cout<<ch<<endl;
    // cout<<&ch<<endl;
    // cout<<ch[0]<<endl;
    // cout<<*cptr<<endl;

    



    // char c[30] = "statement1";
    // char* ptr = &c[0];
    // cout<<"c: "<<c<<endl;                                
    // cout<<"&c: "<<&c<<endl;
    // cout<<"*(c + 3): "<<*(c + 3)<<endl;
    // cout<<"ptr: "<<ptr<<endl;
    // cout<<"*(ptr + 3): "<<*(ptr + 3)<<endl;
    // cout<<"ptr + 2: "<<ptr + 2<<endl;
    // cout<<"*ptr: "<<*ptr<<endl;
    // cout<<"ptr + 8: "<<ptr+8<<endl;

    /*
    output: (for above one)
        c: statement1
        &c: 0x16f8caeb0
        *(c + 3): t
        ptr: statement1
        *(ptr + 3): t
        ptr + 2: atement1
        *ptr: s
        ptr + 8: t1
    */



    // char c1 = 'a';
    // char* p = &c1;    
    // cout<<p<<endl;    //the output was like a and after printing 'a' it prints until we didn't get null character 

    // char* pt =  "babber";    //here babber store in temp varible we didnt  confirm the data will there or not
    // cout<<pt<<endl;


    // char c2[10] = "gopal";
    // char* pu = &c2;    //here it generate error because the address of entire array of c2(&c2 & address symbol giving it starting address of entire array(normal ch gives only base address)) but here "pu" is a pointer to a char data(single character address it point) but we are giving array of 10 character address so it generate the error

    //pointer to an array
    // int arr[5] = {1,2,3,4,5};
    // int (*ptr)[5] = &arr;
    // cout<<(*ptr)[0]<<endl;


    //array of pointers
    // int* arr1[5] = {&arr[0],&arr[1],&arr[2],&arr[3],&arr[4]};
    // for(int i = 0;i < 5;i++) {
    //     cout<<*arr1[i]<<" ";
    // } 
    

    // int num[5] = {1,2,3,4,5};
    // int n = 5;
    // cout<<"outside slove -> arr: "<<num<<endl;
    // cout<<"outside slove -> &arr: "<<&num<<endl;
    // cout<<"before updation: "<<num[0]<<endl;
    // solve(num,5);
    // cout<<"after updation: "<<num[0]<<endl;
    

    // int a = 3;
    // int* p = &a;
    // int** q = &p;

    // cout<<a<<" "<<&a<<endl;
    // cout<<p<<" "<<&p<<" "<<*p<<endl;
    // cout<<q<<" "<<&q<<" "<<*q<<" "<<**q<<endl;


    // int a = 10;
    
    // int *p = &a;

    // int** q = &p;

    // int** r = &p;

    // int*** s = &q;

    // cout<<***s<<endl;   
    // cout<<**q<<endl;
    // cout<<**r<<endl;
    // cout<<*s<<endl;
    // cout<<q<<endl;

    int arr[] = {1,2,3,3,4}; 
    // cout<<"outside slove -> &arr: "<<&arr<<endl;
    // solve(arr,5);
    // cout<<arr[0]<<endl;
   int* ptr = arr;
   cout<<ptr[0]<<endl;

    // int a = 5;
    // int* ptr = &a;
    // cout<<"outside slove -> &arr: "<<&ptr<<endl;
    // solve(&ptr);
    // cout<<*ptr<<endl;

}
void solve(int arr[],int n) {
    cout<<"inside slove -> arr: "<<arr<<endl;
    cout<<"inside slove -> &arr: "<<&arr<<endl;
    *arr = *arr + 1;
}
void solve(int** arr) {
    // cout<<"inside slove -> ptr: "<<arr<<endl;
    // cout<<"inside slove -> &ptr: "<<&arr<<endl;
    // *arr = *arr + 1;
    cout<<*arr<<endl;
    **arr = **arr + 9;
}
