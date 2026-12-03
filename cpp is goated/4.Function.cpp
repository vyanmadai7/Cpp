#include <bits/stdc++.h>
using namespace std;

//sum of two numbers
int sum(int a, int  b){
    return a + b;
}

//minimum of two numbers
int minOfTwo(int a, int b){
    if(a < b){
        return a;
    }else{
        return b;
    }
}

//calculate N Factorial
int factorialN(int n){
    int fact = 1;

    for(int i=1;i<=n;i++){
        fact *= i;
    }

    return fact;
}

//Calculate sum of numbers from 1 to N
int sumN(int n){
    int sum = 0;

    for(int i=1;i<=n;i++){
        sum += i;
    }

    return sum;
}

//calculate sum of digits of a number
// input = 1234
//steps:
//1234 % 10 = 4 -> sum = 4
//123 % 10 = 3 -> sum = 7
//12 % 10 = 2 -> sum = 9
//1 % 10 = 1 -> sum = 10

int SOD(int n){
    int sum = 0;

    while(n > 0){
        sum += n % 10;//get last digit
        n /= 10;//remove last digit
    }

    return sum;
}


//Calculate nCr binomial coefficient for n & r
//nCr = n! / r!(n-r)!

int factorial(int n){
    int fact = 1;
    for(int i=1;i<=n;i++){
        fact *= i;
    }

    return fact;
}

int nCr(int n, int r){
    return factorial(n) / (factorial(r)*factorial(n-r));
}

//WAF to check if a number is Prime
bool isPrime(int n){
    if(n < 2){
        return false;
    }

    for(int i=2;i<n;i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}

//WAF to print all prime numbers from 2 to N
bool isPrime(int n){
    if(n < 2){
        return false;
    }

    for(int i=2;i<n;i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}

void printPrimes(int n){
    for(int i=2;i<=n;i++){
        if(isPrime(i)){
            cout << i << " ";
        }
    }
}

//WAF to print nth Fibonacci Number
int fibonacci(int n){
    if(n == 0){
        return 0;
    }

    if(n == 1){
        return 1;
    }

    int a=0,b=1,c;

    for(int i=2;i<=n;i++){
        c = a+b;
        a = b;
        b = c;
    }

    return b;
}

//WAF to find if a number is power of 2 without using any loop

bool isPowerOf2(int n){
    return n > 0 && (n & (n - 1)) == 0;
    //n > 0 -> check if a number is positive
    //n&(n-1)==0 -> chech if a number has 1 set bit
}

//WAF to find if a number is power of 2 with usign loop
bool isPower2(int n){
    if(n <= 0){
        return false;
    }

    while(n > 1){
        if(n % 2 != 0){
            return false;
        }
        n /= 2;
    }

    return false;
}