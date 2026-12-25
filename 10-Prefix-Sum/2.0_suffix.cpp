#include<bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> suffSum(vector<int> &arr)
    {
        int n = arr.size();
        vector<int> v(n);

        v[n-1] = arr[n - 1];

        for(int i = n - 2; i >= 0; i--) {
            v[i] = v[i + 1] + arr[i];
        }
        
        return v;
    }

};
int main()
{
    Solution obj;

    int n;
    cin >> n;

    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    vector<int> res = obj.suffSum(v);

    for(int e: res){
        cout << e << " ";

    }

    return 0;
}


// arr = [10,20,10,5,15]
// [60,50,30,20,15]