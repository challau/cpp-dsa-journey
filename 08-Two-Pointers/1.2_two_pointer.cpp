// palindrome sentence

// given a string s, check if it is a palindrome sentence or not

// A plaindrome sentence is a sequence of characters, such as word, pharse, or series of symbols that reads the same backward as forward after converting all uppercase letters to lowercase and removing all non - alphanumeric characters (including spaces and punctuation)

// ex:
// input: s = "Too hot to hoot"
// output : true

// explanation: if we remove all non-alphanumeric characters and convert all uppercase letters to lowercase string s will become "toohottohoot" which is a palindrome

// input : s = "Abc 012..## 10cbA";
// output : true

// explanation: if we remove all non- alphanumeric characters and convert all uppercase letters to lowercase , string s will become "abc01210cba" which is a palindrome

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isPalinSent(string &s)
    {
        string str = "";
        string str1 = "";

        for(int i = 0; i < s.size(); i++) {
            if(isalnum(s[i])) {
                str += s[i];
            }
        }

        for(char ch : str){
            if(isupper(ch)){
                str1 += tolower(ch);
            }else{
                str1 += tolower(ch);
            }
        }

        int l = 0, r = str1.size() - 1;
        
        while(l < r){
            if(str1[l] != str1[r]){
                return false;
            }

            l++;
            r--;
        }

        return true;
    }
};

int main(){
    Solution obj;

    string s;
    getline(cin, s);

    int isPal = obj.isPalinSent(s);

    if(isPal) {
        cout<<"true"<<endl;
    }else {
        cout<<"false"<<endl;
    }
    return 0;
}



// class Solution {
// public:
//     bool isPalinSent(string &s) {
//         int l = 0;
//         int r = s.size() - 1;

//         while (l < r) {
//             if (!isalnum(s[l])) {
//                 l++;
//             }
//             else if (!isalnum(s[r])) {
//                 r--;
//             }
//             else {
//                 if (tolower(s[l]) != tolower(s[r])) {
//                     return false;
//                 }
//                 l++;
//                 r--;
//             }
//         }

//         return true;
//     }
// };
