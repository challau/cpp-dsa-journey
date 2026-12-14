// Bitwise XOR operator(^)
// the ^ operator (also known as the XOR operator) stands for exclusive or here. if bits in the compard position do not match thier resulting bit is 1 the result of the bitwise XOR operator is 1 if the corresponding bits of two operands are opposite, otherwise 0.

// Take two bit values X and Y, where X = 7= (111)2 and Y = 4 = (100)2 . Take Bitwise and of both X & y

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a = 7, b = 4;

    cout << ( a ^ b );
    
    return 0;
}
