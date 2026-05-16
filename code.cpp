// // 12/6/26
// #include <iostream>
// using namespace std;
// // check prime or not
// bool checkPrime(int n)
// {
//     for (int i = 2; i <= n / 2; i++)
//     {
//         if (n % i == 0)
//         {
//             return false;
//         }
//     }
//     return true;
// }
// // prime between 1 to n
// int primeBtw(int n)
// {
//     for (int i = 2; i <= n; i++)
//     {
//         bool isPrime = true;
//         for (int j = 2; j <= i / 2; j++)
//         {
//             if (i % j == 0)
//             {
//                 isPrime = false;
//                 break;
//             }
//         }
//         if (isPrime)
//         {
//             cout << i << " ";
//         }
//     }
//     return 0;
// }
// // fibonacci series
// void fib(int n)
// {
//     int a = 0;
//     int b = 1;
//     for (int i = 0; i < n; i++)
//     {
//         cout << a << " ";
//         int next = a + b;
//         a = b;
//         b = next;
//     }
// }
// // sum of digit
// int sumofDigit(int n)
// {
//     int sum = 0;
//     while (n > 0)
//     {
//         int last = n % 10;
//         sum += last;
//         n /= 10;
//     }
//     return sum;
// }
// int main()
// {
//     // checkPrime(12) ? cout << "Prime" : cout << "Not Prime";
//     // primeBtw(20);
//     // fib(10);
//     cout << sumofDigit(123);
//     return 0;
// }


// // 13/6/26
// #include<iostream>
// using namespace std;
// int decToBin(int n){
//     int ans=0;
//     int pow=1;
//     while(n>0){
//         int rem = n%2;
//         n/=2;
//         ans+=(rem*pow);
//         pow*=10;
//     }
//     return ans;
// }
// int binToDec(int n){
//     int ans=0;
//     int pow=1;
//     while(n>0){
//         int rem = n%10;
//         n/=10;
//         ans+=(rem*pow);
//         pow*=2;
//     }
//     return ans;
// }
// int main(){
//     int n=25;
//     cout<<decToBin(n)<<endl;
//     cout<<binToDec(110010)<<endl;
//     return 0;
// }

// 16/6/26
#include<iostream>
using namespace std;
bool findPowOf2(int n){
    int pow=1;
    int ans=0;
    while(n>1){
        int rem=n%2;
        ans+=(rem*pow);
        n/=2;
        pow*=10;
    }
    if(ans==0){
        return true;
    }else{
        return false;
    }
}
int reverseDigit(int n){
    int ans = 0;
    while (n>0){
        int rem = n % 10;
        ans = (ans*10) + rem;
        n/= 10;
    }
    return ans;
}
int main(){
    // cout<<findPowOf2(32)<<endl;
    // cout<<findPowOf2(34)<<endl;
    // cout<<reverseDigit(123)<<endl;
    return 0;
}