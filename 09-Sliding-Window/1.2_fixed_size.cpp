// given an array of integers arr[] and a number k. return the maximum sum of a subarray of size k.
// note : a subarray is a contiguous part of any given array

// input : arr[] = [100, 200, 300, 400], k = 2
// output : 700

// note: A subarray is a contiguous part of any given array

// input : arr[] = [1,4,2,10,23,3,1,0,20], k = 4
// output : 39
// explanation: arr1 + arr2 + arr3 + arr4 = 39;


#include<bits/stdc++.h>
using namespace std;

class Solution {
    public:
       int maxSubarraySum(vector<int>& arr, int k) {
        if(arr.size() < k) return 0;


        int winDow = 0;

        for(int i = 0; i < k; i++) {
            winDow += arr[i];
        }

        int maxSum = winDow;

        for(int i = k; i < arr.size(); i++) {
            winDow += arr[i];

            winDow -= arr[i-k];

            if(winDow > maxSum) {
                maxSum = winDow;
            }
        }

        return maxSum;

    }
};



int main(){
    Solution obj;

    int n;
    cin >> n;

    vector<int> v(n);

    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int key;
    cin >> key;

    cout << obj.maxSubarraySum(v,key);
    return 0;
}