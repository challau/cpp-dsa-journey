// single among Doubles in a sorted


// given a sorted array arr[] find the element that appears only once in the array all other elements appear exactly twice

// examples 
// arr[] = {1,1,2,2,3,3,4,50,50,65,65}
// output : 4

// 4 is the only element that appears exactly once



#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
      int single(vector<int>& arr) {
         
        int low = 0, high = arr.size() - 1;

        while(low < high) {
            int mid = low + (high - low)/2;

            if(mid % 2 == 1) {
                mid--;
            }

            if(arr[mid] == arr[mid + 1]) {
                low = mid + 2;
            }
            
            else {
                high = mid;

            }

        }
        return arr[low];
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

    cout << obj.single(v) << endl;

    return 0;
}