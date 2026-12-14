// Bitwise or operator

// the | operator two equivalent length bit designs as boundaries; if the two bits in the looked-at position are 0, the next bit is zero. if not, it is 1.

// Take two bit values X and Y, where X = 7= (111)2 and Y = 4 = (100)2 . Take Bitwise OR of both X, y

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a = 7, b = 4;
    int result = a | b;
    cout << result;
    return 0;
}

