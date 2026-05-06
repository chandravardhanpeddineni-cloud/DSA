#include <iostream>
using namespace std;
int main() {
    int row = 5;

    //half pyramid
    cout<<"half pyramid: "<<endl<<'\n';
    for(int i = 0;i < row;i++) {
        for(int j = 0;j < i + 1;j++) {
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
    cout<<endl;


    //inverted half pyramid
    cout<<"inverted half pyramid: "<<endl<<'\n';
    for(int i = 0;i < row;i++) {
        for(int j = 0;j < row - i;j++) {
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    //numeric half pyramid
    cout<<"numeric half pyramid: "<<endl<<endl;
    for(int i = 0;i < row;i++) {
        for(int j = 0;j < i + 1;j++) {
            cout<<j+1<<" ";
        }
        cout<<endl;
    }
    cout<<endl;


    //inverted numeric half pyramid

    cout<<"inverted numeric half pyramid: "<<endl<<endl;

    for(int i = 0;i < row;i++) {
        for(int j = 0;j < row - i;j++) {
            cout<<j+1<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    //hollow inverted half pyramid
    cout<<"hollow inverted half pyramid: "<<endl<<endl;

    int n = 6;
    for(int i = 0;i < n;i++){
        for(int j = 0;j < n - i;j++) {
            if(i == 0 || i == n - 1) {
                cout<<"*"<<" ";
            }
            else {
                if(j == 0 || j == n - i - 1) {
                    cout<<"*"<<" ";
                }
                else {
                    cout<<" "<<" ";
                }
            }
        }
        cout<<endl;
    }

    cout<<endl;


    //full pyramid
    cout<<"full pyramid: "<<endl<<endl;
    for(int i = 0;i < n;i++) {
        int k = 0;
        for(int j = 0;j < (2 * n) - 1;j++) {
            if(j < n - i - 1) {
                cout<<" ";
            }
            else if(k < (2 * i) + 1) {
                cout<<"*";
                k++;
            }
            else{
                cout<<" ";
            }
        }
         cout<<endl;
    }

    cout<<endl;


    //hollow full pyramid
    cout<<"hollow full pyramid: "<<endl<<endl;
    for(int i = 0;i < n;i++) {
       int k = 0;
       for(int j = 0;j < (2*n)-1;j++) {
        int ran = (2 * i) + 1;
        if(j < n - i - 1) {
            cout<<" ";
        }
        else if(k < ran) {
            if(k == 0 || k == ran - 1 || i == n - 1) {    //we can replace ran - 1 with 2 * i
                cout<<"*";
            }else{
                cout<<" ";
            }
            k++; 
        }else{
            cout<<" ";
        }
       }
       cout<<endl;
    }

    cout<<endl;

    //full pyramid
    cout<<"full pyramid: "<<endl<<endl;

    for(int i = 0;i < n;i++) {
        //spaces
        for(int j = 0;j < n - i - 1;j++) {
            cout<<" ";
        }
        //stars
        for(int j = 0;j < i + 1;j++) {
            cout<<"* ";
        }
        cout<<endl;
    }
    cout<<endl;


    //inverted full pyramid

    cout<<"inverted full pyramid: "<<endl<<endl;


    for(int i = 0;i < n;i++) {

        for(int j = 0;j < i;j++) {
            cout<<" ";
        }

        for(int j = 0;j < n - i;j++) {
            cout<<"* ";
        }
        cout<<endl;
    }

    cout<<endl;
    //diamond(full pyramid + inverted full pyramid) and we need to divide the n(full pyramid(n/2) + inverted full pyramid(n/2))
    int num = 6;
    n = num/2;
    cout<<"diamond: "<<endl<<endl;

    for(int i = 0 ;i < n;i++) {
        for(int j = 0;j < n - i - 1;j++) {
            cout<<" ";
        }
        for(int j = 0;j < i + 1;j++) {
            cout<<"* ";
        }
        cout<<endl;
    }

    for(int i = 0;i < n;i++) {
        for(int j = 0;j < i;j++) {
            cout<<" ";
        }
        for(int j = 0;j < n - i;j++) {
            cout<<"* ";
        }
        cout<<endl;
    }

    cout<<endl;

    //hollow pyramid
    cout<<"hollow pyramid: "<<endl<<endl;
    n = 5;
    for(int i = 0;i < n;i++) {
        for(int j = 0;j < n - i - 1;j++) {
            cout<<" ";
        }
        for(int j = 0;j < i + 1;j++) {
            if(j == 0 || j == i) {
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }

    cout<<endl;

    //inverted hollow pyramid


    cout<<"inverted hollow pyramid: "<<endl<<endl;

    for(int i = 0;i < n;i++) {
        for(int j = 0;j < i;j++) {
            cout<<" ";
        }

        for(int j = 0;j < n - i;j++) {
            if(j == 0 || j == n - i - 1) {
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }


    cout<<endl;


    //hollow diamond

    cout<<"hollow diamond: "<<endl<<endl;
    num = 8;
    n = num/2;
    for(int i = 0;i < n;i++) {
        for(int j = 0;j < n - i - 1;j++) {
            cout<<" ";
        }

        for(int j = 0;j < i+1;j++) {
            if(j == 0 || j == i) {
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }

    for(int i = 0;i < n;i++) {
        for(int j = 0;j < i;j++) {
            cout<<" ";
        }
        for(int j = 0;j < n;j++) {
            if(j == 0 || j == n - i - 1) {
                cout<<"* ";
            }else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }


    cout<<endl;

    //Hollow Flipped Diamond
    cout<<"Hollow Flipped Diamond: "<<endl<<endl;
    num = 12;
    n = num/2;
    for(int i = 0;i < n;i++) {
        int ran = (2 * i) + 1;
        for(int j = 0;j < n - i;j++) {
            cout<<"* ";
        }

        for(int k = 0;k < ran;k++) {
            cout<<"  ";
        }
        for(int j = 0;j < n - i;j++) {
            cout<<"* ";
        }
        cout<<endl;
    }

   for(int i = 0;i < n;i++) {
    
    for(int j = 0;j < i+1;j++) {
        cout<<"* ";
    }

    for(int j = 0;j < 2 * n - 2 * i - 1;j++) {
        cout<<"  ";
    }
    
    for(int j = 0;j < i + 1;j++) {
        cout<<"* ";
    }
    cout<<endl;
   }
        
    cout<<endl;

    //fance pattern
    cout<<"fance pattern: "<<endl<<endl;
    n = 4;
    for(int i = 0;i < n;i++) {
        int ran = (2 * i) + 1;
        for(int j = 0;j < ran;j++) {
            if(j % 2 == 0) {
                cout<<i + 1<<" ";
            }
            else{
                cout<<"* ";
            }
        }
        cout<<endl;
    }

    cout<<endl;

    //pattern
    cout<<"pattern: "<<endl<<endl;

    for(int i = 1; i <= n;i++) {
        for(int j = 0;j < i;j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    //pattern
    cout<<"pattern: "<<endl<<endl;

    for(int i = 1; i <= n;i++) {
        for(int j = 0;j < i;j++){
            if(j+1 == i){
                cout<<i;
                break;
            }
            cout<<i<<"*";
        }
        cout<<endl;
    }


    cout<<endl;
    //pattern
    cout<<"pattern: "<<endl<<endl;

    for(int i = 1; i <= n;i++) {
        for(int j = 0;j < i;j++){
            if(j+1 == i){
                cout<<i;
                break;
            }
            cout<<i<<"*";
        }
        cout<<endl;
    }
    n = n - 1;
    for(int i = 0; i < n;i++) {
        for(int j = 0;j < (2*n) - (2*i)- 1;j++) {
            if(j % 2 == 1) {
                cout<<"*";
            }else{
                cout<<n - i;
            }
        }

        cout<<endl;
    }


    cout<<endl;


    //pattern

    cout<<"pattern: "<<endl<<endl;
    n = 6;
    for(int i = 0;i < n;i++) {
        char ch;
        for(int j = 0;j < i+1;j++) {
            ch = j + 'A';
            cout<<ch<<" ";
        }
        for(char alpha = ch;alpha > 'A';) {
            alpha = alpha - 1;
            cout<<alpha<<" ";
        }
        
        cout<<endl;
    }

    //numeric hollow inverted half pyramid

    cout<<"numeric hollow inverted half pyramid: "<<endl<<endl;
    n = 5;
    for(int i = 0;i < n;i++) {

        for(int j = 0;j < n - i;j++) {
            if(i == 0 || i == n - 1) {
                cout<<j+1+i<<" ";
            }else{
                if(j == 0 || j == n - i - 1) {
                    cout<<j+1+i<<" ";
                }
                else{
                    cout<<"  ";
                }
            } 
        }
        cout<<endl;
    }

    cout<<endl;


    //numeric palindrome equilateral pyramid
    n = 5;
    for(int i = 0;i < n;i++) {
        for(int j = 0;j < n - i - 1;j++) {
            cout<<"  ";
        }
        int curr;
        for(int k = 0;k < i+1;k++) {
            curr = k+1;
            cout<<curr<<" ";
        }
        for(int m = curr; m > 1;) {
            m = m -1; 
            cout<<m<<" ";
        }
        cout<<endl;
    }


    //pattern

    cout<<"pattern: "<<endl<<endl;
    n = 5;
    for(int i = 0;i < n;i++) {
        for(int j = 0;j < (2 * n) - i - 2;j++) {
            cout<<"*"<<" ";
        }

        for(int k = 0;k < (2 * i) + 1;k++) {
            if(k % 2 == 1) {
                cout<<"* ";
            }
            else{
                cout<<i+1<<" ";
            }
        }   
        for(int j = 0;j < (2 * n) - i - 2;j++) {
            cout<<"*"<<" ";
        }

        cout<<endl;
    }
        n = n - 1;
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < n + i + 1;j++) {
                cout<<"*"<<" ";
            }
            for(int k = 0;k < (2 * n) - (2 * i) - 1;k++) {
                if(k % 2 == 1) {
                    cout<<"*"<<" ";
                }else{
                    cout<<n - i<<" ";
                }
            }
            for(int j = 0;j < n + i + 1;j++) {
                cout<<"*"<<" ";
            }
            cout<<endl;
        }

        cout<<endl;
        //solid half diamond
        cout<<"solid half diamond: "<<endl<<endl;
        n = 5;
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < i + 1;j++) {
                cout<<"*"<<" ";
            }
            cout<<endl;
        }
        n = n - 1;

        for(int i = 0;i < n;i++) {
            for(int j = 0;j < n - i;j++) {
                cout<<"*"<<" ";
            }
            cout<<endl;
        }

        cout<<endl;

        // flody's triangle
        cout<<"\nflody's triangle\n"<<endl;
        n = 5;
        int st = 0;
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < i+1;j++) {
                st = st + 1;
                cout<<st<<" ";
            }
            cout<<endl;
        }

        cout<<endl;

        //butterfly pattern

        cout<<"butterfly pattern: "<<endl<<endl;

        for(int i = 0;i < n;i++) {
            for(int j = 0;j < i+1;j++) {
                cout<<"*"<<" ";
            }

            for(int j = 0;j < (2 * n) - (2 * i) -2;j++) {
                cout<<" "<<" ";
            }
            
            for(int j = 0;j < i+1;j++) {
                cout<<"*"<<" ";
            }
            cout<<endl;
        }

        for(int i = 0;i < n;i++) {
            for(int j = 0;j < n - i;j++) {
                cout<<"*"<<" ";
            }

            for(int j = 0;j < (2 * i);j++) {
                cout<<" "<<" ";
            }

            for(int j = 0;j < n - i;j++) {
                cout<<"*"<<" ";
            }
            cout<<endl;
        }

        //numeric hollow half pyramid

        // cout<<"Numeric hollow half pyramid: "<<endl<<endl;

        // for(int i = 0;i < n;i++) {
        //     for(int j = 0;j < i+1;j++) {
        //        if(j == 0 || j == i || i == n - 1) {
        //          cout<<j+1;
        //        }
        //        else{
        //             cout<<" ";
        //        }
        //     }
        //     cout<<endl;
        // }


        //fancy pattern

        cout<<"fancy pattern: "<<endl<<endl;

        for(int i = 0;i < n;i++) {
            int curr;
            for(int j = 0;j < i + 1;j++) {
                curr = j;
                if(j == 0) {
                    cout<<"* ";
                }else{
                    cout<<j<<" ";
                }
            }

            for(int k = curr;k >= 1;) {
                k = k - 1;
                if(k == 0) cout<<"* ";
                else{
                    cout<<k<<" ";
                }
            }
            cout<<endl;
        }


        n = n - 1;

        for(int i = 0;i < n;i++) {
            int curr;
            for(int j = 0;j < n - i;j++) {
                curr = j;
                if(j == 0) {
                    cout<<"* ";
                }
                else{
                    cout<<j<<" ";
                }
            }

            for(int k = curr;k >= 1;) {
                k = k - 1;
                if(k == 0) {
                    cout<<"* ";
                }else{
                    cout<<k<<" ";
                }
            }
            cout<<endl;
        }

        cout<<endl;

        //pascal's triangle patterns

        cout<<"pascal's triangle patterns: "<<endl<<endl;
        n = 5;
        for(int i = 1;i <= n;i++) {
            int c = 1;
            for(int j = 1;j <= i;j++) {
                cout<<c<<" ";
                c = c * (i - j)/j;
            }
            cout<<endl;
        }

        cout<< 1 * 1/2<<endl;

}   

