// Two-Pointer Technique - O(n) time and O(1) space
// The idea of this technique is to begin with two corners of the given array. We use two index variables left and right to traverse from both corners.

// Initialize: left = 0, right = n - 1
// Run a loop while left < right, do the following inside the loop

// Compute current sum, sum = arr[left] + arr[right]
// If the sum equals the target, we’ve found the pair.
// If the sum is less than the target, move the left pointer to the right to increase the sum.
// If the sum is greater than the target, move the right pointer to the left to decrease the sum.

#include<bits/stdc++.h>
using namespace std;

bool twoSum(vector<int> &arr, int target){
    int left = 0, right = arr.size() - 1;

    while(left < right) {
        int sum = arr[left] + arr[right];

        if(sum == target) {
            return true;
        }

        else if(sum < target){
            left++;
        }

        else {
            right--;
        }
    }
    return false;
}

int main(){
    vector<int> arr = {-3,-1,0,1,2};
    int target = -2;

    if(twoSum(arr, target)){
        cout << "true";
    }
    else {
        cout << "false";
    }
    return 0;
}