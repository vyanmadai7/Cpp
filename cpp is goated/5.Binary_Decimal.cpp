//Decimal to binary
#include <bits/stdc++.h>
using namespace std;

int decimalToBinary(int n){
    int binary = 0;
    int place = 1;

    while(n > 0){
        int rem = n % 2;//Get remainder
        binary += rem * place;//add digit at correct place
        place *= 10;//move to next place value
        n /= 2;//divide number by 2
    }

    return binary;
}

//Binary to decimal
int binaryToDecimal(int n){
    int decimal = 0;
    int place = 1;

    while(n > 0){
        int rem = n % 10;//get last binary digit
        decimal += rem * place;//add its decimal value
        place *= 2;//next power of 2
        n /= 10;//remove last digit
    }

    return decimal;
}

//reverse a number
int reverse(int n){
    int rev = 0;

    while(n > 0){
        int digit = n % 10;
        rev *= 10 + digit;
        n /= 10;
    }

    return rev;
}
