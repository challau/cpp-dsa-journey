// you are given an array arr[] of positive integers and an integer k. you have to count the number of subarrays that contain exactly k odd numbers

// examples 
// input arr[] = [2,5,6,9], k = 2
// output : 2
// explanation : there are 2 subarrays with 2 odds: [2,5,6,9] and [5,6,9]

// input : arr[] = [2,2,5,6,9,2,11], k = 2
// output : 8

#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int countSubarrays(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        
        auto solve = [&](int k) {
            int left = 0, odd = 0, count = 0;
            
            for(int right = 0; right < n; right++) {
                odd += arr[right] % 2;
                
                while(odd > k) {
                    odd -= arr[left] % 2;
                    left++;
                }
                
                count += right - left + 1;
            }
            
            return count;
        };
        
        return solve(k) - solve(k - 1);
    }
};

int main() {
    Solution obj;
    int n;
    cin >> n;

    vector<int> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int k;
    cin >> k;

    cout << obj.countSubarrays(v,k);
    return 0;
}