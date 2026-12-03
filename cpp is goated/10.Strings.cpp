#include <bits/stdc++.h>
using namespace std;


//Given 2 strings "s1" and "s2", determine whether "s2" is a rotation of "s1". Print "Yes" if it is.
void check(string s1, string s2){
    if(s1.length() != s2.length()){
        cout << "No";
        return;
    }

    string concat = s1 + s1;//abcd + abcd = abcdabcd

    if(concat.find(s2) != string::npos){
        cout << "Yes";
    }else{
        cout << "No";
    }
}


//Given a string, check whether it is a palindrome or not. print "palindrome" if it is palindrome else "not palindrome".
int main(){
    string str = "madam";

    int st = 0, end = str.length() - 1;
    bool isPalindrome = true;

    while(st < end){
        if(str[st] != str[end]){
            isPalindrome = false;
            break;
        }
        st++;
        end--;
    }

    if(isPalindrome){
        cout << "Palindrome";
    }else{
        cout << "Not Palindrome";
    }

    return 0;
}