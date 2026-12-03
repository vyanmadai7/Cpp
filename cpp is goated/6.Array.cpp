//loops on array
#include <bits/stdc++.h>
using namespace std;

int main(){
    int marks[6] = {99,100,54,36,88,56};
    int size = 6;

    for(int i=0;i<size;i++){
        cout << marks[i] << endl;
    }

    return 0;
}

//smallest in array
int main(){
    int nums[] = {5,15,22,1,-15,24};
    int size = 6;

    int smallest = INT_MAX;

    for(int i=0;i<size;i++){
        if(nums[i] < smallest){
            smallest = nums[i];
        }
    }

    cout << smallest << endl;

    return 0;
}

//largest in array
int main(){
    int nums[] = {5,15,22,1,-15,24};
    int size = 6;

    int largest = INT_MIN;

    for(int i=0;i<size;i++){
        if(nums[i] > largest){
            largest = nums[i];
        }
    }

    cout << largest << endl;

    return 0;
}

//largest with index number
int main(){
    int nums[] = {5,15,22,1,-15,24};
    int size = 6;

    int largest = INT_MIN;
    int largestIdx = -1;

    for(int i=0;i<size;i++){
        if(nums[i] > largest){
            largest = nums[i];
            largestIdx = i;
        }
    }

    cout << largest << endl;
    cout << largestIdx << endl;

    return 0;
}


//Linear Search
int linearSearch(int arr[],int size,int target){
    for(int i=0;i<size;i++){
        if(arr[i] == target){//found
            return i;
        }
    }

    return -1;//not found
}

int main(){
    int arr[] = {4,2,7,8,1,2,5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 8;

    int index = linearSearch(arr,size,target);

    cout << index << endl;

    return 0;
}


//Reverse an Array(using 2 pointers approach)
void reverseArray(int arr[], int size){
    int start = 0, end = size - 1;

    while(start < end){
        swap(arr[start],arr[end]);
        start++;end--;
    }
}

int main(){
    int arr[] = {4,2,7,8,1,2,5};
    int size = sizeof(arr) / sizeof(arr[0]);

    reverseArray(arr,size);

    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}


//WAF to Calculate sum & prod of all nums in an array
void sumAndProduct(int arr[],int n){
    int sum = 0, product = 1;

    for(int i=0;i<n;i++){
        sum += arr[i];
        product *= arr[i];
    }

    cout << "Sum = " << sum << endl;
    cout << "Prod = " << product << endl;
}

//WAF to swap the max & min num of an array
void swapMaxMin(int arr[],int n){
    int maxIdx = 0, minIdx = 0;

    for(int i=1;i<n;i++){
        if(arr[i] > arr[maxIdx]){
            maxIdx = i;
        }
        if(arr[i] < arr[minIdx]){
            minIdx = i;
        }
    }

    swap(arr[maxIdx],arr[minIdx]);

    cout << "Array after swapping: \n";

    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
}

//WAF to print all the unique values in an array
void printUnique(int arr[], int n){
    for(int i=0;i<n;i++){
        bool unique = true;

        for(int j=0;j<n;j++){
            if(i != j && arr[i] == arr[j]){
                unique = false;
                break;
            }
        }
        if(unique){
            cout << arr[i] << " ";
        }
    }
}

//WAF to print intersection of 2 arrays
void intersection(int arr1[], int n1, int arr2[], int n2){
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++){
            if(arr1[i] == arr2[j]){
                cout << arr1[i] << " ";
                break;
            }
        }
    }
}

int main(){
    int arr1[] = {1,2,3,4,5};
    int arr2[] = {3,4,5,6,7};

    int n1 = 5, n2 = 5;

    intersection(arr1,n1,arr2,n2);

    return 0;
}
