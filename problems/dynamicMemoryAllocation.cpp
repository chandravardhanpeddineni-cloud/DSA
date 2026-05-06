#include <iostream>
using namespace std;

void print(int** ptr,int rows,int cols) {
    for(int i = 0;i < rows;i++) {
        for(int j = 0;j < cols;j++) {
            cout<<ptr[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main() {
    //1.allocate int

    int *ptr1 = new int(5);
    cout<<endl<<*ptr1<<" ";

    //using malloc
    int* mptr = (int*)malloc(4);    //in malloc it just allocation how many bytes need to allocate here we allocat 4 byte(like we can store int(requires 4 bytes)). malloc return address of it and  don't know which data type we use  so it return void pointer
    *mptr = 5; 
    cout<<endl<<*mptr<<" ";


    delete ptr1;
    free(mptr);

    //1D allocation

    int *ptr = new int[6];
    *(ptr + 0) = 1;
    *(ptr + 1) = 2;
    ptr[2] = 3;
    ptr[3] = 4;
    ptr[4] = 5;
    ptr[5] = 6;
    cout<<endl;
    for(int i = 0;i < 6;i++) {
        cout<<ptr[i]<<" ";
    }

    //using malloc

    int *marr = (int*)malloc(sizeof(int) * 6);
    marr[0] = 10;
    marr[1] = 20;
    *(marr + 2) = 30;
    *(marr + 3) = 40;
    *(marr + 4) = 50;
    marr[5] = 60;
    cout<<endl;
    for(int i = 0;i <=5;i++) {
        cout<<marr[i]<<" ";
    }
    cout<<endl;
cout<<"addressOfmarr: "<<sizeof(marr)<<endl;
    delete[] ptr;
    free(marr);

    //2D allocation(2D heap allocation)
    int rows = 5,cols = 5;
    int** ptr2d = new int*[rows];

    for(int i = 0;i < cols;i++) {
        ptr2d[i] = new int[cols];
    }


    int** mptr2d = (int**)malloc(sizeof(int*) * rows);
    for(int i = 0;i < rows;i++) 
        mptr2d[i] =(int*)malloc(sizeof(int) * cols);


    for(int i = 0;i < rows;i++) {
        for(int j = 0;j < cols;j++) {
            ptr2d[i][j] = 7;
            mptr2d[i][j] = 8;
        }
    }

    print(ptr2d,rows,cols);
    print(mptr2d,rows,cols);
    for(int i = 0;i < rows;i++)
        delete[] ptr2d[i];
    delete[] ptr2d;  
    for(int i = 0;i < rows;i++)
        free(mptr2d[i]);
    free(mptr2d);
}