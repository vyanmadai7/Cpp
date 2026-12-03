//Sum of numbers from 1 to n

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,sum = 0;

    cout << "Enter a number: ";
    cin >> n;

    for(int i=1;i<=n;i++){
        sum += i;
    }

    cout << "Sum = " << sum << endl;

    return 0;
}


//print umbers from 1 to n

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,i=1;

    cout << "Enter n: ";
    cin >> n;

    do{
        cout << i << " ";
        i++;
    }while(i<=n);

    return 0;
}

//Sum of All odd numberws from 1 to n

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,sum=0;
    cin >>n;
    for(int i=1;i<=n;i++){
        if(i % 2 != 0){
            sum += i;
        }
    }

    return 0;

}


//Check if a number is prime or not

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    bool isPrime = true;

    cout << "Enter a number: ";
    cin >> n;

    if(n<=1){
        isPrime = false;
    }else{
        for(int i=2;i<n;i++){
            if(n % i == 0){
                isPrime = false;
                break;
            }
        }
    }

    if(isPrime){
        cout << n << "is prime";
    }else{
        cout << n << "is composite";
    }

    return 0;
}


//Sum of all numbers from 1 to n whith are divisible by 3

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,sum=0;
    cin >> n;

    for(int i=1;i<=n;i++){
        if(i % 3 == 0){
            sum += i;
        }
    }

    cout << sum << endl;

    return 0;
}


//factorial of a number N

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    for(int i=1;i<=n;i++){
        factorial *= i;
    }

    cout << "Factorial = " << factorial << endl;

    return 0;
}


// Fibonacci of a number N

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a = 0, b = 1, c;
    cin >> n;

    cout << a << " " << b << " ";

    for (int i = 2; i < n; i++) {
        c = a + b;
        cout << c << " ";

        a = b;
        b = c;
    }

    return 0;
}