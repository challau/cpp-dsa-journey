// 1-D prefix sum


// give an array arr[], the goal is to compute its prefix sum array. The prefix sum array. prefixSum[] should be of the same length as arr[] where each element prefixSum[i] represents the sum of all elements from the start of the array up to index prefixSum[i] = arr[0] + arr[1] + arr[i];

// input : arr[] = [10,20,10,5,15]
// output : [10,30,40,45,60]
// explanation: for each index i add all the elements form o to if

#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> prefSum(vector<int> &arr) {
        // code here
        int n = arr.size();
        
        vector<int> v(n);
        
        v[0] = arr[0];
        
        for(int i = 1; i < arr.size(); i++) {
            v[i] = v[i-1] + arr[i];
        }
        
        return v;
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

    vector<int> res = obj.prefSum(v);

    for(int c : res){
        cout << c << " ";
    }
    return 0;
}