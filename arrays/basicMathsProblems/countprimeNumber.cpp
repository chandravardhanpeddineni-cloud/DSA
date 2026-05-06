#include <iostream>
using namespace std;

//method1
// bool isPrime(int num) {
//     if(num <= 1) return false;
//     for(int i = 2;i < num;i++) {
//         if(num % i == 0) {
//             return false;       
//         }
//     }
//     return true;               
// }

//method2(better the isprime function)
bool isPrimeSqrt(int num) {
    if(num <= 1) return false;
    int sqrtM = sqrt(num);
    for(int i = 2;i <= sqrtM;i++) {
        if(num % i == 0) {
            return false;       
        }
    }
    return true;               
}
int countPrimes(int num) {
    int count = 0;
    for(int i = 0;i < num;i++) {
        if(isPrimeSqrt(i)) {
            count++;                                         //timecomplexity: o(n Sq);
            cout<<i<<" "<<endl;
        }
    }
    return count;
}

//sieve of eratosthenes

int countPrime(int n) {
    if(n == 0) return 0;

    vector<bool> prime(n,true);  //marks all as prime
    prime[0] = prime[1] = false; //0 and 1 marked as non-prime
    int ans = 0;

    for(int i = 2;i < n;i++) {
        if(prime[i]) {
            ans++;                                     //here in this loop we are marking prime number false

            int j = i * 2;

            while(j < n) {                          //timecomplexity: O(n * log(logn))
                prime[j] = false;
                j += i; 
            }
        }
    }
    return ans;
}

//inner loop(optimization) and outer loop(optimization)
vector<int> PrimesNum(int n) {

    vector<bool> prime(n+1,true);  //marks all as prime
    prime[0] = prime[1] = false; //0 and 1 marked as non-prime
    vector<int> ans;
    for(int i = 2;i*i <= n;i++) { //optimization of outer loop
        if(prime[i]) {                                   
            int j = i * i;    
            while(j <= n) {                        
                prime[j] = false;
                j += i; 
            }
        }
    }

    for(int i = 0;i < prime.size();i++) {
        if(prime[i]) {
            ans.push_back(i);
        }
    }
    return ans;   
}
//count primes between two points
vector<bool> segSieve(int L,int R) {
        
    vector<int>basePrimes = PrimesNum(sqrt(R));
    
    vector<bool>segSieves(R-L+1,true);
    if(L == 1) segSieves[1] = false;
    if(L == 0) segSieves[0] = false;

    for(auto prime : basePrimes) {
        int fir_mul = (L/prime) * prime;
        if(fir_mul < L) {
            fir_mul += prime;
        }
        int j = max(fir_mul,prime * prime);
        while(j <= R) {
            segSieves[j - L] = false;
            j += prime;
        }
    }

    return segSieves;
}
int main() {
    int l = 110;
    int r = 130;
    vector<bool> ans = segSieve(l,r);

    
  for(int i = 0;i < ans.size();i++) {
    if(ans[i]) {
        cout<< (i + l)<<" ";
    }
  }

    // int num = 13;
    // vector<int> ans = PrimesNum(num); 
    // for(int i = 0;i<ans.size();i++) {
    //    cout<<ans[i]<<" ";
    // }
}