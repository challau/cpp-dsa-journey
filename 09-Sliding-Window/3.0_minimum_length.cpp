// Smallest subarray sum greater than x

// given an integer x and an array of integers, arr[] find the length of the smallest subarray whose sum is strictly greater than x

// if no such subarray exists, return 0

// examples:
// input: x = 51, arr[] = [1,4,45,6,0,19]
// ouput : 3
// explanation: The smallest subarray with a sum greater than 51 is [4,45,6] whose sum is 55 and length is 3

// input : x = 100, arr[] = [1,10,5,2,7]
// output: 0
// explanation: no subarray has a sum greater than 100. hence, the answer is 0.

#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
       int smallestSubWithSum(vector<int>& arr, int x){
         int left = 0, sum = 0, ans = INT_MAX;

         for(int right = 0; right < arr.size(); right++) {
            sum += arr[right];

            while(sum > x) {
                ans = min(ans, right - left + 1);
                sum -= arr[left];
                left++;
            }
         }
         return ans == INT_MAX ? 0 : ans;
           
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
    cout << obj.smallestSubWithSum(v,k);
    return 0;
}
