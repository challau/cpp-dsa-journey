// count occurrences in sorted

// given a sorted array arr[] and a number target, find the number of occurrences of target in given array

// ex: arr[] = {1,1,2,2,2,2,3} target = 2
// output : 4
// explanation: target = 2 occurs 4 times in the given array so the output is 4.

#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int countFreq(vector<int> &arr, int target)
    {
        int n = arr.size();
        int low = 0;
        int high = n - 1;

        int first = -1;
        int last = -1;

        // find first occurrence 
        while(low <= high){
            int mid = low + (high - low) / 2;

            if(arr[mid] == target){
                first = mid;
                high = mid - 1;
            }
            else if(arr[mid] < target) {
                low = mid + 1;
            }

            else {
                high = mid - 1;
            }

        }

        low = 0;
        high = n - 1;
        // find last occurrence

        while(low <= high){
            int mid = low + (high - low)/2;
            if(arr[mid] == target){
                last = mid;
                low = mid + 1;
            }
            else if(arr[mid] < target){
                low = mid + 1;
            }

            else{
                high = mid - 1;
            }
        }

        if(first == -1){
            return 0;
        }

        return last - first + 1;

    }
};

int main()
{
    Solution obj;
    int n;
    cin >> n;
    vector<int> vec(n);
    for(int i = 0; i < n; i++){
        cin >> vec[i];
    }
    int target;
    cin >> target;

    cout<<obj.countFreq(vec, target);
    return 0;
}