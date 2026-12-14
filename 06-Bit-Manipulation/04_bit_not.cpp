// Bitwise NOT Operator (~)
// All the above three bitwise operators are binary operators (i.e, requiring two operands in order to operate). Unlike other bitwise operators, this one requires only one operand to operate.


// The bitwise Not Operator takes a single value and returns its one’s complement.
// The one’s complement of a binary number is obtained by toggling all bits in it, i.e, transforming the 0 bit to 1 and the 1 bit to 0.


#include<bits/stdc++.h>
using namespace std;
int main(){
    int a = 9;
    cout<< "Original value of a: "<< a << endl;
    cout<<"Interting using Not operator (~a): "<<(~a) << endl;
    // Why is the output -10?
    // 1. A 32-bit int for 9 is padded with zeros: 0000...00001001
    // 2. The '~' operator flips EVERY bit:        1111...11110110
    // 3. Because the first bit is 1, the computer reads it as a negative number.
    // 4. In Two's Complement math, this evaluates to -10. 
    // Shortcut formula: ~x = -(x + 1)

    return 0;
}