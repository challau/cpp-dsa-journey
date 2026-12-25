// max consecutive 1's with k flips

// given a binary array arr[] containing only 0s and 1s and an integer k, you are allowed to flip at most k 0s to 1s. find the maximum numbers of consecutive 1's that can be obtained in the array after performing the operation at most k times

// input arr[] = [1,0,1] k = 1
// output : 3

// explanation : by flipping the zero at index 1, we get the longest subarray from index 0 to 2 containing all 1's

// input arr[] = [1,0,0,1,0,1,0,1], k = 2
// output : 5
// explanation: by flipping the zeroes at indices 4 and 6 we get the longest subarray from index 3 to 7 containing all 1's

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxOnes(vector<int> &arr, int k)
    {
        int left = 0, zeros = 0, ans = 0;

        for (int right = 0; right < arr.size(); right++)
        {
            if (arr[right] == 0)
            {
                zeros++;
            }

            while (zeros > k)
            {
                if (arr[left] == 0)
                {
                    zeros--;
                }
                left++;
            }
            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};

int main() {
    Solution obj;
    int n;
    cin >> n;

    vector<int> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int k;
    cin >> k;

    cout << obj.maxOnes(a,k);
    return 0;

}
