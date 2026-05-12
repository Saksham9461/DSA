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
