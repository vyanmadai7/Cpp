#include <bits/stdc++.h>
using namespace std;

//1 -> 136. Single Number
class Solution{
public:
    int singleNumber(vector<int>&nums){
        int ans = 0;//initialize ans as 0(stores result)

        for(int val : nums){//XOR all elements in the array
            ans ^= val;
        }

        return ans;//qnique number
    }
};

//2 -> 53. Maximum subarray (kadane's algorithm)
class Solution{
public:
    int maxSubArray(vector<int>&nums){
        int currSum = 0, maxSum = INT_MIN;

        for(int val : nums){
            currSum += val;//add curr element
            maxSum = max(currSum,maxSum);//update ans

            if(currSum < 0){
                currSum = 0;
            }
        }

        return maxSum;
    }
};

//3 -> 169. Majority Element
class Solution{
public:
    int majorityElement(vector<int>&nums){
        int n = nums.size();

        for(int val : nums){//check candidate
            int freq = 0;

            for(int el : nums){//count frequency
                if(el == val){
                    freq++;
                }
            }

            if(freq > n / 2){//majority found
                return val;
            }
        }

        return -1;//not found
    }
};

//4 -> 50. Pow(x,n)

class Solution{
public:
    double myPow(double x, int n){
        if(n == 0) return 1.0;//any number ^ 0 = 1
        if(x == 0) return 0.0;//0 ^ n = 0
        if(x == 1) return 1.0;//1 ^ n = 1
        if(x == -1 && n % 2 == 0) return 1.0;//(-1) ^ even = 1
        if(x == -1 && n % 2 != 0) return -1.0;//(-1) ^ odd = -1

        long binForm = n;//handle INT_MIN safely

        if(n < 0){//handle -ve powers
            x = 1 / x;//x ^ -n = (1/x) ^ n
            binForm = -binForm;//make exponential +ve
        }

        double ans = 1;

        while(binForm > 0){
            if(binForm % 2 == 1){//if last  bit is 1
                ans *= x;//do
            }
            x *= x;//square the base
            binForm /= 2;//move to next binary bit
        }

        return ans;
    }
};

//5 -> 121.Best Time to buy and sell stock
class Solution{
public:
    int maxProfit(vector<int>&prices){
        int minPrice = prices[0];
        int maxProfit = 0;

        for(int i=1;i<prices.size();i++){
            minPrice = min(minPrice,prices[i]);//update min price
            maxProfit = max(maxProfit,prices[i]-minPrice);
        }

        return maxProfit;
    }
};

//6 -> 11. Container with most water
//input: height = [1,8,6,2,5,4,8,3,7]
//outpt: 49
class Solution{
public:
    int maxArea(vector<int>&height){
        int left = 0;//start
        int right = height.size() - 1;//end
        int maxArea = 0;

        while(left < right){
            int width = right - left;//8-1
            int currArea = min(height[left],height[right]);
                    //   = min(8,7) * (8-1)
                    //   = 7 * 7
                    //   = 49
            int maxArea = max(maxArea,currArea);
                    //   = max(49,18)
                    //   = 49
            if(height[left] < height[right]){
                left++;
            }else{
                right--;
            }
        }

        return maxArea;
    }
};

//7 -> 238. Product of Array Except Self
class Solution{
public:
    vector<int>PES(vector<int>&nums){
        int n = nums.size();
        vector<int>ans(n,1);

        //store prefix products in ans
        for(int i=1;i<n;i++){
            ans[i] = ans[i-1] * nums[i-1];
        }

        //multiply with suffix products
        int suffix = 1;

        for(int i=n-1;i>=0;i--){
            ans[i] *= suffix;
            suffix *= nums[i];
        }

        return ans;
    }
};

//8 -> 33. Search in Rotated Sorted array
class Solution{
public:
    int search(vector<int>&arr, int target){
        int start = 0, end = arr.size() - 1;

        while(start <= end){
            int mid = start + (end - start) / 2;

            if(arr[mid] == target){
                return mid;
            }

            if(arr[start] <= arr[mid]){
                if(target >= arr[start] && target < arr[mid]){
                    end = mid - 1;
                }else{
                    start = mid + 1;
                }
            }else{
                if(target > arr[mid] && target <= arr[end]){
                    start = mid + 1;
                }else{
                    end = mid - 1;
                }
            }
        }

        return -1;
    }
};

//9 -> 852. Peak index in a mountain array
class Solution{
public:
    int peakIndex(vector<int>&arr){
        int st = 0, end = arr.size() - 1;

        while(st < end){
            int mid = st + (end - st) / 2;

            if(arr[mid] < arr[mid+1]){//peak element is on the right
                st = mid + 1;
            }else{//peak is at mid or left
                end = mid;
            }
        }

        return st;//peak found
    }
};

//10 -> 540. Single element in a sorted array
class Solution{
public:
    int singleElem(vector<int>&arr){
        int n = arr.size();

        //if only one element exists, it is the answer
        if(n == 1) return arr[0];

        int st = 0, end = n-1;

        while(st <= end){
            int mid = st + (end - st) / 2;

            //check if the first element if the single element
            if(mid == 0 && arr[0] != arr[1]) return arr[mid];

            //check if the last element is the single element
            if(mid == n-1 && arr[n-1] != arr[n-2]) return arr[mid];

            //unique element found
            if(arr[mid-1] != arr[mid] && arr[mid] != arr[mid+1]) return arr[mid];

            //before the gingle elemet pairs start at even index and end at odd index
            if(mid % 2 == 0){
                
                //pair is broken on left side
                if(arr[mid-1] == arr[mid]){
                    end = mid - 1;
                }else{//single element lies on the right side
                    st = mid + 1;
                }
            }else{
                //proper pairint till mid, search right
                if(arr[mid - 1] == arr[mid]){
                    st = mid + 1;
                }else{//pairint broken before mid, search left
                    end = mid - 1;
                }
            }
        }

        return -1;
    }
};

//11 -> 875. Koko Eatig Bananas
class Solution{
public:
    bool canEat(vector<int>&piles, int h, int k){
        long long hours = 0;

        //calculate total hours needed
        for(int pile : piles){
            //ceiling of pile / k
            hours += (pile + k - 1) / k;
        }

        return hours <= h;
    }

    int midEatingSpeed(vector<int>&piles, int h){
        int st = 1;
        int end = *max_element(piles.begin(),piles.end());

        while(st <= end){
            int mid = st + (end - st) / 2;

            if(canEat(piles,h,mid)){
                end = mid - 1;
            }else{
                st = mid + 1;
            }
        }

        return st;
    }
};

//12 -> 75. SOrt Colors (DNF - Dutch National Flag Algorithm)
class Solution{
public:
    void sortColors(vector<int>&nums){
        int n = nums.size();
        int low = 0, mid = 0, high = n - 1;

        while(mid <= high){//chech all unknown elements
            if(nums[mid] == 0){
                swap(nums[low],nums[mid]);//put 0 at front 
                mid++;low++;
            }else if(nums[mid] == 1){
                mid++;//1 is already in place
            }else{
                swap(nums[high],nums[mid]);//put 2 at end
                high--;//next 2 position
            }
        }
    }
};

//13 -> 88. Merge Sorted Array
class Solution{
public:
    void merge(vector<int>&nums1, int m, vector<int>&nums2, int n){
        int idx = m + n - 1;//last position
        int i = m - 1;//end of nums1
        int j = n - 1;//end of nums2

        //merge from back
        while(i >= 0 && j >= 0){
            if(nums1[i] >= nums2[j]){//put larger element
                idx--;i--;
            }else{
                nums1[idx] = nums2[j];
                idx--;j--;
            }

            while (j >= 0){//copy remaining nums2
                nums1[idx--] = nums2[j--];
            }
            
        }
    }
};

//14 -> 31. Next Permutation
class Solution{
public:
    void nextPermutation(vector<int>&nums){
        //find pivot(1st element from right that is smaller than its next element)
        int pivot = -1, n = nums.size();

        for(int i=n-2;i>=0;i--){
            if(nums[i] < nums[i+1]){
                pivot = i;
                break;
            }
        }

        //if no pivot exists, the array is in descending order
        //reverse it to get smallest permutation
        if(pivot == -1){
            reverse(nums.begin(),nums.end());//changes the arr in-place
            return;
        }

        //find the next larger element than the pivot from the right side
        for(int i=n-1;i>pivot;i--){
            if(nums[i] > nums[pivot]){
                swap(nums[i],nums[pivot]);//swap pivot with the next larger element
                break;
            }
        }

        //reverse the part after the pivot to make it the smallest possible
        //reverse(nums.begin() + pivot + 1,nums.end());

        int i = pivot + 1, j = n - 1;

        while(i < j){
            swap(nums[i++],nums[j--]);
        }
    }
};

//15 -> 344. Reverse String
class Solution{
public:
    void reverseString(vector<char>&s){
        int st = 0, end = s.size() - 1;

        while(st < end){
            swap(s[st++],s[end--]);
        }
    }
};

//16 -> 125. Valid Palindrome
class Solution{
public:
    bool isAlphaNum(char ch){
        if((ch >= '0' && ch <= '9') || (tolower(ch) >= 'a' && tolower(ch) <= 'z')){
            return true;
        }
        return false;
    }

    bool isPalindrome(string s){
        int st = 0, end = s.length() - 1;

        while(st < end){
            if(!isAlphaNum(s[st])){
                st++;continue;
            }
            if(!isAlphaNum(s[end])){
                end--;continue;
            }

            if(tolower(s[st]) != tolower(s[end])){
                return false;
            }
            st++;
            end--;
        }

        return false;
    }
};

//17 -> 1910. Remove all occurrences of a substring
class Solution{
public:
    string removeOccrrences(string s, string part){
        //keep running until 'part' is not found in the string
        while(s.length() > 0 && s.find(part) < s.length()){
            //remove the first occurrences of 'part'
            s.erase(s.find(part),part.length());
        }

        //return the final string
        return s;
    }
};

//18 -> 567. Permutation in string
class Solution{
public:
    bool isFreqSame(int freq1[],int freq2[]){
        //compare frequency of all 26 chars (lowercase)
        for(int i=0;i<26;i++){
            //if any freq is different
            if(freq1[i] != freq2[i]){
                return false;//not permutation
            }
        }

        return true;//permutation
    }

    bool checkInclusion(string s1, string s2){
        int freq[26] = {0};//freq of s1

        //count chars of s1
        for(int i=0;i<s1.length();i++){
            int idx = s1[i] - 'a';//a->0,b->0(index)
            //freq[s1[i] - 'a']++;
            freq[idx]++;
        }

        int winSize = s1.length();//window size

        //check every starting position
        for(int i=0;i<s2.length();i++){
            int winIdx = 0, idx = i;
            int winFreq[26] = {0};//freq of curr window

        //build current window
        while(winIdx < winSize && idx < s2.length()){
            winFreq[s2[idx]-'a']++;//count curr char
            winIdx++;//window char count++
            idx++;//move to next char
            }

            //check if curr window is a prem of s1
            if(isFreqSame(freq,winFreq)){
                return true;
            }
        }

        //no perm found
        return false;
    }
};

//19 -> 151. Reverse Words in a string
class Solution{
public:
    string reverseWords(string s){
        int n = s.length();//store length of str
        string ans = " ";//store final ans

        reverse(s.begin(),s.end());//reverse the whole string

        for(int i=0;i<n;i++){
            string word = "";//store one word

            //read one word from the reversed array
            while(i < n && s[i] != ' '){
                word += s[i];//add curr char to the word
                i++;//move to the next char
            }

            reverse(word.begin(),word.end());//store the correct order of word

            //skip empty words caused by multiple spaces
            if(word.length() > 0){
                ans += " " + word;//add the word with one space before it
            }
        }

        return ans.substr(1);//remove the first extra space
    }
};

//20 -> 443. String comprehension
class Solution{
public:
    int compress(vector<char>&chars){
        int n = chars.size();//size of char array
        int idx = 0;//position to write compressed characters

        for(int i=0;i<n;i++){
            char ch = chars[i];//curr char
            int count = 0;//curr char's freq

            //count same consecutive chars
            while(i < n && chars[i] == ch){
                count++;//increase freq
                i++;//move to next char
            }

            //if char appears once
            if(count == 1){
                chars[idx++] = ch;//store char and move to next idx
            }else{
                chars[idx++] = ch;//store char & move to next idx
                string str = to_string(count);//convert count(int) to string

                //store each digit of count
                for(int dig : str){
                    chars[idx++] = dig;
                }
            }

            i--;//go back 1 position = i-- = n - 1;
        }

        chars.resize(idx);//move extra chars from id
        return idx;//return compressed length
    }
};

//21 -> 204.Count Primes
class Solution{
public:
    int countPrimes(int n){
        vector<bool>isPrime(n,true);
        int count = 0;

        for(int i=2;i<n;i++){
            if(isPrime[i]){
                count++;

                for(int j=i*2;j<n;j+=i){
                    isPrime[j] = false;
                }
            }
        }

        return count;
    }
};

//22 -> 9. Palindrome Number
class Solution{
public:
    bool isPalindrome(int x){
        if(x < 0) return false;

        int original = x;
        int rev = 0;

        while(x != 0){
            int digit = x % 10;

            if(rev > INT_MAX / 10 || rev < INT_MIN / 10) return false;

            rev = rev * 10 + digit;

            x /= 10;
        }

        return original == rev;
    }
};

//23 -> 74. Search a 2D matrix
class Solution{
public:
    bool searchInRow(vector<vector<int>>&matrix, int target, int row){
        int n = matrix[0].size();//no.of columns
        int st = 0, end = n - 1;

        while (st <= end){
            int mid = st + (end - st) / 2;

            if(target == matrix[row][mid]){
                return true;
            }else if(target > matrix[row][mid]){
                st = mid + 1;
            }else{
                end = mid - 1;
            }
        }

        return false;
    }

    bool searchMatrix(vector<vector<int>>&matrix,int target){
        int m = matrix.size(), n = matrix[0].size();

        int stRow = 0, endRow = n - 1;

        while(stRow <= endRow){
            int midRow = stRow + (endRow - stRow) / 2;

            if(target >= matrix[midRow][0] && target <= matrix[midRow][n-1]){
                return searchInRow(matrix,target,midRow);
            }else if(target >= matrix[midRow][n-1]){
                stRow = midRow + 1;//right
            }else{
                endRow = midRow - 1;//left
            }
        }

        return false;
    }
};

//24 -> 240. Search a 2D matrix ||
class Solution{
public:
    bool searchMatrix(vector<vector<int>>&matrix, int target){
        int m = matrix.size(), n = matrix[0].size();

        int r = 0, c = n - 1;

        while(r < m && c >= 0){
            if(target == matrix[r][c]){
                return true;
            }else if(target < matrix[r][c]){
                c--;
            }else{
                r++;
            }
        }

        return false;
    }
};

//25 -> 54. Spiral Matrix
class Solution{
public:
    vector<int> spiralOrder(vector<vector<int>>&matrix){
        int m = matrix.size(), n = matrix[0].size();

        int sRow = 0, sCol = 0, eRow = m-1, eCol = n-1;

        vector<int>ans;

        while(sRow <= eRow && sCol <= eCol){
            //top
            for(int j=sCol; j <= eCol; j++){
                ans.push_back(matrix[sRow][j]);
            }

            //right
            for(int i=sRow + 1; i <= eRow; i++){
                ans.push_back(matrix[i][eCol]);
            }

            //bottom
            for(int j=eCol - 1; j >= sCol; j--){
                if(sRow == eRow){
                    break;
                }

                ans.push_back(matrix[eRow][j]);
            }

            //left
            for(int i=eRow - 1; i >= sRow + 1; i--){
                if(sCol == eCol){
                    break;
                }

                ans.push_back(matrix[i][sCol]);
            }

            sRow++;
            eRow--;
            sCol++;
            eCol--;
        }

        return ans;
    }
};

//26 -> 1. Two SUm
class Solution{
public:
    vector<int> twoSum(vector<int>&nums, int target){
        unordered_map<int,int>m;
        vector<int>ans;

        for(int i=0;i<nums.size();i++){
            int first = nums[i];
            int second = target - first;

            if(m.find(second) != m.end()){
                ans.push_back(i);
                ans.push_back(m[second]);
                break;
            }
            m[first] = i;
        }

        return ans;
    }
};

//27 -> 2965. Find missing and repeated values
class Solution{
public:
    vector<int> findMandRvalues(vector<vector<int>>&grid){
        vector<int>ans;
        unordered_set<int>s;
        int n = grid.size();
        int a,b;

        int expSum = 0, actualSum = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                actualSum += grid[i][j];
                if(s.find(grid[i][j]) != s.end()){
                    a = grid[i][j];
                    ans.push_back(a);
                }
                s.insert(grid[i][j]);
            }
        }

        expSum = (n * n) * (n * n + 1) / 2;
        b = expSum + a - actualSum;
        ans.push_back(b);
        return ans;
    }
};

//28 -> 287. Find the duplicate number
class SOlution{
public:
    int findDuplicate(vector<int>&nums){
        int slow = nums[0], fast = nums[0];

        do{
            slow = nums[slow];//+1
            fast = nums[nums[fast]];//+2
        }while(slow != fast);

        slow = nums[0];

        while(slow != fast){
            slow = nums[slow];//+1
            fast = nums[fast];//+1
        }

        return slow;
    }
};

//29 -> 15. 3Sum
class Solution{
public:
    vector<vector<int>> threeSum(vector<int>&nums){
        int n = nums.size();
        vector<vector<int>>ans;

        sort(nums.begin(),nums.end());

        for(int i=0;i<n;i++){
            //avoid duplicate triplets
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int j = i + 1, k = n - 1;

            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum < 0){
                    j++;//increase sum
                }else if(sum > 0){
                    k--;//decrease sum
                }else{
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;//move to next number
                    k--;//move to previous number

                    //avoid duplicate triplets
                    while(j < k && nums[j] == nums[j-1]) j++;
                }
            }
        }

        return ans;
    }
};

//30 -> 18. 4Sum
class Solution{
public:
    vector<vector<int>> fourSum(vector<int>&nums, int target){
        vector<vector<int>>ans;
        int n = nums.size();

        sort(nums.begin(),nums.end());

        for(int i=0;i<n;i++){
            //skip duplicate
            if(i > 0 && nums[i] == nums[i-1]) continue;

            for(int j=i+1;j<n;){
                int p = j + 1, q = n - 1;//two pointers

                while(p < q){
                    long long sum = (long long)nums[i] + (long long)nums[j] + (long long)nums[p] + (long long)nums[q];
                    if(sum < target){
                        p++;
                    }else if(sum > target){
                        q--;
                    }else{
                        ans.push_back({nums[i],nums[j],nums[p],nums[q]});
                        p++;q--;

                        while(p < q && nums[p] == nums[p-1]) p++;
                    }
                }
                j++;
                while(j < n && nums[j] == nums[j-1]) j++;
            }
        }

        return ans;
    }
};

//31 -> 560. Subarray Sum Equls K
class Solution{
public:
    int subarraySum(vector<int>&nums, int k){
        int n = nums.size();
        if(n == 0) return 0;//if array is empty
        int count = 0;

        vector<int>prefixSum(n);
        prefixSum[0] = nums[0];

        for(int i=1;i<n;i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        unordered_map<int,int>m;

        for(int j=0;j<n;j++){
            if(prefixSum[j] == k) count++;

            int val = prefixSum[j] - k;

            if(m.find(val) != m.end()){
                count += m[val];
            }

            if(m.find(prefixSum[j]) == m.end()){
                m[prefixSum[j]] = 0;
            }

            m[prefixSum[j]]++;//increase frequency of curr prefix sum
        }

        return count;
    }
};

//32 -> 509. Fibonacci Number
class Solution{
public:
    int fib(int n){
        if(n == 0 || n == 1){
            return n;
        }

        return fib(n-1) + fib(n-2);
    }
};

//33 -> 704. Binary Search
class Solution{
public:
    int binSearch(vector<int>&arr, int tar, int st, int end){
        if(st<=end){
            int mid = st + (end - st) / 2;

            if(arr[mid] == tar) return mid;
            else if(arr[mid] < tar){
                return binSearch(arr,tar,mid+1,end);
            }else{
                return binSearch(arr,tar,st,mid-1);
            }
        }

        return -1;
    }

    int search(vector<int>&arr, int tar){
        return binSearch(arr,tar,0,arr.size()-1);
    }
};

//34 -> 78. Subsets
class Solution{
public:
    void getAllSubsets(vector<int>&nums, vector<int>&ans, int i, vector<vector<int>>&allSubsets){
        if(i == nums.size()){
            allSubsets.push_back(ans);//save curr subset
            return;
        }

        //include curr element
        ans.push_back(nums[i]);
        getAllSubsets(nums,ans,i+1,allSubsets);

        ans.pop_back();//backtrack(remove curr element)

        //exclude curr element
        getAllSubsets(nums,ans,i+1,allSubsets);
    }

    vector<vector<int>>subsets(vector<int>&nums){
        vector<vector<int>>allSubsets;
        vector<int>ans;

        getAllSubsets(nums,ans,0,allSubsets);
        return allSubsets;
    }
};

//35 -> 90. Subsets ||
class Solution{
public:
    void getAllSubsets(vector<int>&nums, vector<int>&ans, int i,vector<vector<int>>&allSubsets){
        if(i == nums.size()){
            allSubsets.push_back(ans);
            return;
        }

        ans.push_back(nums[i]);
        getAllSubsets(nums,ans,i+1,allSubsets);

        ans.pop_back();

        int idx = i + 1;

        while(idx < nums.size() && nums[idx] == nums[idx-1]) idx++;

        getAllSubsets(nums,ans,idx,allSubsets);
    }

    vector<vector<int>> subsetsWithDup(vector<int>&nums){
        sort(nums.begin(), nums.end());

        vector<vector<int>>allSubsets;
        vector<int>ans;

        getAllSubsets(nums,ans,0,allSubsets);

        return allSubsets;
    }
};

// 36 -> 54. Spiral Matrix
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();

        int sRow = 0, sCol = 0;
        int eRow = m - 1, eCol = n - 1;

        vector<int>ans;

        while(sRow <= eRow && sCol <= eCol){
            for(int j=sCol; j<= eCol; j++)
                ans.push_back(matrix[sRow][j]);

            for(int i=sRow+1;i<=eRow;i++)
                ans.push_back(matrix[i][eCol]);

            for(int j=eCol-1; j>= sCol; j--){
                if(sRow == eRow) break;

                ans.push_back(matrix[eRow][j]);
            }

            for(int i=eRow-1;i>=sRow+1;i--){
                if(sCol == eCol) break;

                ans.push_back(matrix[i][sCol]);
            }

            sRow++;
            eRow--;
            sCol++;
            eCol--;
        }
        return ans;
    }
};


//37 -> 4. Median of Two Sorted Arrays
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>merged;
        
        merged.insert(merged.end(),nums1.begin(),nums1.end());
        merged.insert(merged.end(),nums2.begin(),nums2.end());
        
        sort(merged.begin(),merged.end());
        
        int n = merged.size();
        
        if(n%2==1) return merged[n/2];
        
        return (merged[n/2-1]+merged[n/2])/2.0;
    }
};

//38 -> 16. 3Sum Closest
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int closest = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < n - 2; i++) {
            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (abs(sum - target) < abs(closest - target)) {
                    closest = sum;
                }

                if (sum == target) {
                    return target;
                } else if (sum < target) {
                    left++;
                } else {
                    right--;
                }
            }
        }

        return closest;
    }
};

//39 -> 3420. Count Non-Decreasing Subarrays After K Operations
const int N = 1e5 + 2;
pair<int,int> tree[4 * N];

class Solution {
public:
    void build(int node, int st, int en, vector<int>& a) {
        if (st == en) {
            tree[node] = {a[st], st};
            return;
        }

        int mid = st + (en - st) / 2;

        build(2 * node, st, mid, a);
        build(2 * node + 1, mid + 1, en, a);

        tree[node] = max(tree[2 * node], tree[2 * node + 1]);
    }

    int findFirstGreater(int node, int st, int en, int l, int val) {
        if (en < l || tree[node].first <= val) {
            return -1;
        }

        if (st == en) return st;

        int mid = st + (en - st) / 2;

        int left = findFirstGreater(
            2 * node, st, mid, l, val
        );

        if (left != -1) return left;

        return findFirstGreater(
            2 * node + 1, mid + 1, en, l, val
        );
    }

    long long countNonDecreasingSubarrays(vector<int>& nums, int k) {
        int n = nums.size();

        build(1, 0, n - 1, nums);

        vector<int> nxt(n, n);

        for (int i = 0; i < n; i++) {
            int pos = findFirstGreater(1, 0, n - 1, i + 1, nums[i]);

            if (pos != -1) {
                nxt[i] = pos;
            }
        }

        int LOG = 1;

        while ((1 << LOG) <= n) LOG++;

        vector<vector<int>> up(LOG, vector<int>(n, n));
        vector<vector<long long>> sum(LOG, vector<long long>(n, 0));

        for (int i = 0; i < n; i++) {
            up[0][i] = nxt[i];
            sum[0][i] = 1LL * nums[i] * (nxt[i] - i);
        }

        for (int j = 1; j < LOG; j++) {
            for (int i = 0; i < n; i++) {
                int mid = up[j - 1][i];
                if (mid < n) {
                    up[j][i] = up[j - 1][mid];
                    sum[j][i] = sum[j - 1][i] + sum[j - 1][mid];
                }else {
                    up[j][i] = n;
                    sum[j][i] = sum[j - 1][i];
                }
            }
        }

        vector<long long> pref(n + 1, 0);

        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
        }

        auto getSum = [&](int l, int r) -> long long {
            long long ans = 0;
            int cur = l;

            for (int j = LOG - 1; j >= 0; j--) {
                if (up[j][cur] <= r) {
                    ans += sum[j][cur];
                    cur = up[j][cur];
                }
            }

            ans += 1LL * nums[cur] * (r - cur + 1);

            return ans;
        };

        long long ans = 0;

        for (int l = 0; l < n; l++) {

            int low = l;
            int high = n - 1;

            int best = l - 1;

            while (low <= high) {
                int mid = low + (high - low) / 2;
                long long operations = getSum(l, mid) - (pref[mid + 1] - pref[l]);

                if (operations <= k) {
                    best = mid;
                    low = mid + 1;
                }else {
                    high = mid - 1;
                }
            }
            ans += best - l + 1;
        }

        return ans;
    }
};
