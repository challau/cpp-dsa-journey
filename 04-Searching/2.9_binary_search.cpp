// search in rotated sorted array
// given and array arr[] of distinct elements which was intially sorted in ascending order but then rotated at some unknown pivot the task is to find the index of a target key if the key is not present in the array return -1

// input arr[] = [5,6,7,8,9,10,1,2,3]
// output: 8
// explanation : 3 is found at index 8;

// input arr[] = [3,5,1,2] key = 6
// output : -1
// explanation : there is no element that has value 6
#include<bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int search(vector<int>& arr, int key) {
        // Code Here
        int low = 0, high = arr.size() - 1;
        while(low <= high){
            int mid = low + (high - low)/2;
            
            if(arr[mid] == key){
                return mid;
            }
            if(arr[low] <= arr[mid]){
                if(arr[low] <= key && key < arr[mid]){
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            } else {
                if(arr[mid] < key && key <= arr[high]){
                    low = mid + 1;
                }else{
                    high = mid - 1;
                }
            }
            
        }
        return -1;
        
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

    int key;
    cin >> key;

    int result = obj.search(v,key);

    cout << result << endl;

    return 0;

}