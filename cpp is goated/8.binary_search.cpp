#include <bits/stdc++.h>
using namespace std;

//Iterative
int binarySearch(vector<int>arr, int tar){
    int st = 0, end = arr.size() - 1;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(tar > arr[mid]){
            st = mid + 1;
        }else if(tar < arr[mid]){
            end = mid - 1;
        }else{
            return mid;
        }
    }

    return -1;
}

int main(){
    vector<int>arr = {-1,0,3,4,5,9,12};
    int tar = 12;

    cout << binarySearch(arr,tar) << endl;

    return 0;
}

//Recursive
int recBinarySearch(vector<int>arr, int tar, int st, int end){
    if(st <= end){
        int mid = st + (end - st) / 2;

        if(tar > arr[mid]){
            return recBinarySearch(arr,tar,mid+1,end);
        }else if(tar < arr[mid]){
            return recBinarySearch(arr,tar,st,mid-1);
        }else{
            return mid;
        }
    }

    return -1;
}

//Book Allocation
#include <bits/stdc++.h>
using namespace std;

bool isValid(vector<int>&arr, int n, int m, int maxAllowedPages){
    int students = 1, pages = 0;

    for(int i=0;i<n;i++){
        if(arr[i] > maxAllowedPages){
            return false;
        }
        if(pages + arr[i] <= maxAllowedPages){
            pages += arr[i];
        }
        else{
            students++;
            pages = arr[i];
        }
    }

    return students > m ? false : true;
}

int allocateBooks(vector<int>&arr, int n, int m){
    if(m > n) return -1;

    int sum = 0;
    for(int i=0;i<n;i++){
        sum += arr[i];
    }

    int ans = -1;
    int st = 0, end = sum;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(isValid(arr,n,m,mid)){
            ans = mid;
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }

    return ans;
}

int main(){
    vector<int>arr = {2,1,3,4};
    int n = 4, m = 2;

    cout << allocateBooks(arr,n,m) << endl;

    return 0;
}


//Painter's Partition Problem
#include <bits/stdc++.h>
using namespace std;

//check if boards ca be painted with <= m-painters
bool isPossible(vector<int>&arr, int n, int m, int maxAllowedTime){
    int painters = 1;//first painter;
    int time = 0;//current painter's workload

    for(int i=0;i<n;i++){
        if(time + arr[i] <= maxAllowedTime){
            time += arr[i];
        }else{
            painters++;//assign new painter
            time = arr[i];//start with current board
        }
    }

    return painters <= m;
}

int minTimeToPaint(vector<int>&arr, int n, int m){
    int sum = 0, maxVal = INT_MIN;

    for(int i=0;i<n;i++){
        sum += arr[i];
        maxVal = max(maxVal,arr[i]);//find max board
    }

    int st = maxVal; //min possible ans
    int end = sum;//max possible ans
    int ans = -1;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(isPossible(arr,n,m,mid)){
            ans = mid;//possible ans
            end = mid - 1;//try smaller
        }else{
            st = mid + 1;//need moer time
        }
    }

    return ans;
}

int main(){
    vector<int>arr = {40,30,10,20};
    int n = 4, m = 2;

    cout << minTimeToPaint(arr,n,m) << endl;

    return 0;
}


//Aggressive Cows Problem
#include <bits/stdc++.h>
using namespace std;

//check if we can place all cows
bool isPOssible(vector<int>&arr, int N, int C, int minAllowedDistance){
    int cows = 1, lastStallPos = arr[0];//first cow

    for(int i=0;i<N;i++){
        if(arr[i] - lastStallPos >= minAllowedDistance){
            cows++;
            lastStallPos = arr[i];//update position
        }
        if(cows == C){//all cows placed successfully
            return true;
        }
    }

    return false;//couldn't place all cows
}

int getDistance(vector<int>&arr, int N, int C){
    sort(arr.begin(),arr.end());

    int st = 1, end = arr[N-1] - arr[0], ans = -1;

    while(st <= end){
        int mid = st + (end - st) / 2;

        if(isPOssible(arr,N,C,mid)){//right
            ans = mid;//store ans
            st = mid + 1;//try bigger
        }else{//left
            end = mid - 1;//try smaller
        }
    }

    return ans;
}

int main(){
    vector<int>arr = {1,2,8,4,9};
    int N = 5, C = 3;

    cout << getDistance(arr,N,C) << endl;

    return 0;
}