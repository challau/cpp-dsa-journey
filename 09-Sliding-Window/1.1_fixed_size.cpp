#include<bits/stdc++.h>
using namespace std;

vector<int> fixedWindowTemplate(vector<int>& nums, int k){
    int n = (int)nums.size();

    if(k <= 0 || n < k) return {};

    int windowSum = 0;

    // Step 1: Build the initial window of size k
    for(int i = 0; i < k; i++) {
        windowSum += nums[i];
    }

    // Process the first window
    int maxSum = windowSum;

    // Step 2: Slide the window from index k to n-1
    for(int i = k; i < n; i++){
        // add the new element entering the window
        windowSum += nums[i];

        windowSum -= nums[i - k];

        if(windowSum > maxSum){
            maxSum = windowSum;
        }
    }
    return {maxSum};
}

int main(){
    vector<int> nums = {5, 2, -1, 0, 3};

    int k = 3;

    vector<int> result = fixedWindowTemplate(nums,k);

    if(result.empty()){
        cout<<"Invalid window size"<<endl;
    }else {
        cout<<"Maximum Sum: "<< result[0] << endl;
    }

    return 0;
}