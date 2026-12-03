//1 2 3 4
//1 2 3 4
//1 2 3 4
//1 2 3 4

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}


//A B C D
//A B C D
//A B C D
//A B C D

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=0;i<n;i++){//outer
        char ch = 'A';
        for(int j=0;j<n;j++){//iner start => line start
            cout << ch;
            ch = ch + 1;//65 + 1 => 66 -> B
        }
        cout << endl;
    }

    return 0;
}


//1 2 3      A B C
//4 5 6      D E F
//7 8 9      G H I

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 3; //char ch = 'A'
    int num = 1;

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            cout << num;//ch
            num++;//ch++
        }

        cout << endl;
    }

    return 0;
}



//*
//* * 
//* * *
//* * * *

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}

//1
//2 2
//3 3 3
//4 4 4 4

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=1;i<=n;i++){
        for(int j=1;j<i+1;j++){
            cout << i;
        }
        cout << endl;
    }

    return 0;
}

//A
//B B
//C C C
//D D D D

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=1;i<=n;i++){
        char ch = 'A' + i - 1;
        for(int j=1;j<=i;j++){
            cout << ch << " ";
        }
        cout << endl;
    }

    return 0;
}


//1
//1 2
//1 2 3
//1 2 3 4

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=1;i<=n;i++){
        for(int j=1;j<i+1;j++){
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}

//Reverse Triangle Pattern
//1
//2 1
//3 2 1
//4 3 2 1

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=0;i<n;i++){
        for(int j=i+1;j>0;j--){
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}

//Floyd's Triangle Pattern
//1             A
//2 3           B C
//4 5 6         D E F
//7 8 9 10      G H I J

#include <bits/stdc++.h>
using namespace std;

int main(){
    int num = 1;//char ch = 'A';

    for(int i=0;i<4;i++){
        for(int j=i+1;j>0;j--){//backwards=>(i+1)
            cout << num << " ";//ch;
            num++;//ch++;
        }

        cout << endl;
    }

    return 0;
}

//Inverted Triangle Pattern
//1 1 1 1
//  2 2 2
//    3 3
//      4

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=0;i<n;i++){
        //spaces
        for(int j=0;j<i;j++){
            cout << " ";
        }
        //nums
        for(int j=0;j<n-i;j++){
            cout << (i+1);
        }

        cout << endl;
    }

    return 0;
}

//A A A A
//  B B B
//    C C
//      D

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=0;i<n;i++){
        //spaces
        for(int j=0;j<i;j++){
            cout << " ";
        }
        //characters
        char ch = 'A' + i;
        for(int j=0;j<n-i;j++){
            cout << ch << " ";
        }

        cout << endl;
    }

    return 0;
}

//Pyramid Pattern
//       1
//     1 2 1
//   1 2 3 2 1
// 1 2 3 4 3 2 1

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    for(int i=0;i<n;i++){
        //spaces
        for(int j=0;j<n-i-1;j++){
            cout << j;
        }
        //nums 1 : i + 1
        for(int j=1;j<=i+1;j++){
            cout << j;
        }
        //nums 2 : i to 1
        for(int j=i;j>=1;j--){
            cout << j;
        }

        cout << endl;
    }

    return 0;
}



//Hollow Diamond Pattern
//       *
//     *   *
//    *     *
//   *       *
//    *     *
//     *   *
//       *

//1.spaces -> (n-i-1)
//2.spaces -> (2*i-1)

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    //upper triangle
    for(int i=0;i<n;i++){
        //spaces
        for(int j=0;j<n-i-1;j++){
            cout << " ";
        }
        cout << "*";
        if(i!=0){
            //spaces
            for(int j=0;j<2*i-1;j++){
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }

    //lower triangle
    for(int i=0;i<n-1;i++){
        for(int j=0;j<i+1;j++){
            cout << " ";
        }

        if(i != n-2){
            for(int j=0;j<2*(n-i)-5;j++){
                cout << " ";
            }
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}


//Butterfly pattern
//*             *
//* *         * *
//* * *     * * *
//* * * * * * * *
//* * * * * * * *
//* * *     * * *
//* *         * *
//*             *

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    //upper half
    for(int i=1;i<=n;i++){
        //left stars
        for(int j=1;j<=i;j++){
            cout << "*";
        }
        //spaces
        for(int j=1;j<=2*(n-i);j++){
            cout << " ";
        }
        //Right Stars
        for(int j=1;j<=i;j++){
            cout << "*";
        }

        cout << endl;
    }

    //lower half
    for(int i=n;i>=0;i--){
        //left stars
        for(int j=1;j<=i;j++){
            cout << "*";
        }
        //spaces
        for(int j=1;j<=2*(n-i);j++){
            cout << " ";
        }
        //Right Stars
        for(int j=1;j<=i;j++){
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

//Hollow Butterfly pattern
//*         *
//* *     * *
//*  *   *  *
//*   * *   * 
//*   * *   *
//*  *   *  *
//* *     * *
//*         *

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 4;

    //upper half
    for(int i=1;i<=n;i++){
        //left wing
        for(int j=1;j<=i;j++){
            if(j == 1 || j == i){
                cout << "*";
            }else{
                cout << " ";
            }
        }

        //middle spaces
        for(int j=1;j<=2*(n-i);j++){
            cout << " ";
        }

        //Right Wing
        for(int j=1;j<=i;j++){
            if(j==1 || j == i){
                cout << "*";
            }else{
                cout << " ";
            }
        }
        cout << endl;
    }

    //lower half
    for(int i=1;i<=n;i++){
        //left wing
        for(int j=1;j<=i;j++){
            if(j == 1 || j == i){
                cout << "*";
            }else{
                cout << " ";
            }
        }

        //middle spaces
        for(int j=1;j<=2*(n-i);j++){
            cout << " ";
        }

        //Right Wing
        for(int j=1;j<=i;j++){
            if(j==1 || j == i){
                cout << "*";
            }else{
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}