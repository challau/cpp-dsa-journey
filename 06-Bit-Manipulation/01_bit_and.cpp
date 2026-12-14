// Bitwise and operator(&)

// The bitwise AND operator is denoted using a single ampersand symbol, i.e. &. The & operator takes two equal-length bit patterns as parameters. The two-bit integers are compared. If the bits in the compared positions of the bit patterns are 1, then the resulting bit is 1. If not, it is 0.

// Take two bit values X and Y, where X = 7= (111)2 and Y = 4 = (100)2 . Take Bitwise and of both X & y

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a = 7, b = 4;
    int result = a & b;
    cout<< result <<endl;
    return 0;
}

// output 4

