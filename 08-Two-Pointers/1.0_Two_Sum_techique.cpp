// The Two-Pointers Technique is a simple yet powerful strategy where you use two indices (pointers) that traverse a data structure - such as an array, list, or string - either toward each other or in the same direction to solve problems more efficiently

// Two pointers is really an easy and effective technique that is typically used for Two Sum in Sorted Arrays, Closest Two Sum, Three Sum, Four Sum, Trapping Rain Water and many other popular interview questions.

// When to Use Two Pointers:
// Sorted Input : If the array or list is already sorted (or can be sorted), two pointers can efficiently find pairs or ranges. Example: Find two numbers in a sorted array that add up to a target.
// Pairs or Subarrays : When the problem asks about two elements, subarrays, or ranges instead of working with single elements. Example: Longest substring without repeating characters, maximum consecutive ones, checking if a string is palindrome.
// Sliding Window Problems : When you need to maintain a window of elements that grows/shrinks based on conditions. Example: Find smallest subarray with sum ≥ K, move all zeros to end while maintaining order.
// Linked Lists (Slow–Fast pointers) : Detecting cycles, finding the middle node, or checking palindrome property. Example: Floyd’s Cycle Detection Algorithm (Tortoise and Hare).

// Example Problem - Sum of Pair Equal to Target
// Given a sorted array arr (sorted in ascending order) and a target, find if there exists any pair of elements (arr[i], arr[j]) such that their sum is equal to the target.

// Illustration : 

// Input: arr[] = [10, 20, 35, 50], target =70
// Output:  true
// Explanation : There is a pair (20, 50) with given target.

// Input: arr[] = [10, 20, 30], target =70
// Output :  false
// Explanation : There is no pair with sum 70 

// Input: arr[] = [-8, 1, 4, 6, 10, 45], target = 16
// Output: true
// Explanation : There is a pair (6, 10) with given target.

// Naive Method - O(n^2) Time and O(1) Space
// The very basic approach is to generate all the possible pairs and check if any of them add up to the target value. To generate all pairs, we simply run two nested loops.

#include<bits/stdc++.h>
using namespace std;

bool twoSum(vector<int>&arr,int target){
    int n = arr.size();
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[i] + arr[j] == target){
                return true;
            }
        }
    }
}
int main(){
    vector<int> arr = {0,-1,2,-3,1};
    int target = -2;
    cout << ((twoSum(arr, target)) ? "True" : "False");
    return 0;
}



// void oppositeDirectionTemplate(const vector<int>& nums) {
//     int left = 0;
//     int right = (int)nums.size() - 1;

//     while (left < right) {
//         // Calculate or check current state
//         int current = calculateSomething(nums, left, right);

//         if (/* found answer */) {
//             // Process and possibly return
//             return;
//         } else if (/* need to increase value */) {
//             left++;
//         } else {
//             right--;
//         }
//     }
// }