// give an array arr[] that is sorted in non-decreasing order along with an interger target. you task is to find positions of two elements with sum equal to target
// if such a pair exits return the positions (index + 1) of two elements in increasing order
// if no such pair exits return [-1,-1]

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    vector<int> twoSum(vector<int> &arr, int target)
    {
        int left = 0;
        int right = arr.size() - 1;

        while(left < right){
            int sum = arr[left] + arr[right];
            if(sum == target){
                return { left + 1, right + 1 };
            }else if(sum < target){
                left++;
            }else {
                right--;
            }
        }
        return {-1,-1};
    }
};

int main(){
    Solution obj;
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    int target;
    cin >> target;

    vector<int> result = obj.twoSum(v, target);
    
    for(int res : result){
        cout << res << " ";
    }
    return 0;
}
