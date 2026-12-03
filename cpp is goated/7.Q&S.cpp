#include <bits/stdc++.h>
using namespace std;

//Subarray Sum
//A subarray sum is the sum of elements in a continous part of an array(no start no end)
int main(){
    int n = 5;
    int arr[5] = {1,2,3,4,5};

    for(int st = 0; st < n; st++){
        for(int end = st; end < n; end++){
            for(int i=st; i <= end; i++){
                cout << arr[i];
            }
            cout << " ";
        }
        cout << endl;
    }

    return 0;
}


//Maximum Subarray Sum(Brute-force approach)
int main(){
    int n = 5;
    int arr[5] = {1,2,3,4,5};

    int maxSum = INT_MIN;

    for(int st = 0; st < n; st++){
        int currSum = 0;

        for(int end = st; end < n; end++){
            currSum += arr[end];
            maxSum = max(maxSum,currSum);
        }
    }

    cout << "MAX Subarray Sum = " << maxSum << endl;

    return 0;
}


//Pair Sum(brute-force approach)
vector<int> pairSum(vector<int>nums, int target){
    vector<int>ans;
    int n = nums.size();

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j] == target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }

    return ans;
}

int main(){
    vector<int>nums = {2,7,11,15};
    int target = 9;

    vector<int>ans = pairSum(nums,target);
    cout << ans[0] << "," << ans[1] << endl;

    return 0;
}

//PairSum (Optimal) 2-pointers approach
vector<int> pairSUM(vector<int>nums, int target){
    vector<int>ans;
    int n = nums.size();

    int i=0,j=n-1;

    while(i < j){
        int pairSUM = nums[i] + nums[j];
        if(pairSUM > target){
            j--;
        }else if(pairSUM < target){
            i++;
        }else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }

    return ans;
}

//Moore's Voting Algorithm(best approach) (O(n))
class Solution{
public:
    int majorityElement(vector<int>&nums){
        int n = nums.size();
        int freq = 0, ans = 0;

        for(int i=0;i<n;i++){//find majority
            if(freq == 0){//reset element
                ans = nums[i];
            }

            if(ans == nums[i]){//update count
                freq++;
            }else{
                freq--;
            }
        }

        return ans;
    }
};

//Product of Array Except self (brute-force)
vector<int>PES(vector<int>&nums){
    int n = nums.size();
    vector<int>ans(n);

    for(int i=0;i<n;i++){
        int prod = 1;
        for(int j=0;j<n;j++){
            if(i != j){
                prod *= nums[j];
            }
        }
        nums[i] = prod;
    }

    return ans;
}

