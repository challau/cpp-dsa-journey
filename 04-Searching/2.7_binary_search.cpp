// missing number in sorted array of natural numbers

// given a sorted array arr[] of n - 1 intergers, these integers are in the range of 1 to n. there are no duplicates in the array one of the integer is missing in the array find the missing integer

// input : arr[] = {1,2,3,4,6,7,8}
// output : 5

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int missingNumber(vector<int> &arr)
    {
        int n = arr.size();

        int low = 0;
        int high = n - 1;

        int ans = n + 1;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            if (arr[mid] == mid + 1)
            {
                low = mid + 1;
            }
            else
            {
                ans = mid + 1;
                high = mid - 1;
            }
        }

        return ans;
    }
};

int main()
{
    Solution obj;

    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    cout << obj.missingNumber(v);
    return 0;
}