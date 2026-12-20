// This snippet shows how to avoid **integer overflow** when multiplying two `int` values in C++.

// In C++, signed `int` is a 32-bit type with a maximum of `INT_MAX` (2,147,483,647). When `n` is 100000, `n * (n - 1)` is 100000 × 99999 = 9,999,900,000, which is far beyond that limit. Signed overflow is **undefined behavior**, so the compiler is allowed to do anything, and the bug may be silent or hard to debug.

// **Line 1: the bug**
// ```cpp
// int wrong = n * (n - 1);
// ```
// The multiplication happens in `int`, so it overflows before the result is stored. Even if the program happens to produce a number, that number is wrong.

// **Line 2: promote with `1LL`**
// ```cpp
// long long correct = 1LL * n * (n - 1);
// ```
// `1LL` is a `long long` literal. Multiplication is left-to-right, so `1LL * n` is evaluated first and produces a `long long`. Multiplying that by `(n - 1)` then keeps everything in `long long`, so the result fits.

// **Line 3: cast the operand first**
// ```cpp
// long long alsoCorrect = (long long)n * (n - 1);
// ```
// The cast converts `n` to `long long` before the multiplication. The `(n - 1)` is an `int`, but C++ converts it to `long long` to match the other operand, so the product is computed in 64 bits.

// **Line 4: cast too late**
// ```cpp
// long long stillWrong = (long long)(n * (n - 1));
// ```
// The parentheses force `n * (n - 1)` to run first, entirely in `int`. The overflow has already happened, and the cast only converts the corrupted result. Parentheses control the order of operations, so the cast must be applied to an operand, not to the finished product.

// **Key takeaways**

// - Overflow happens during the operation, not when the result is stored, so assigning to a `long long` variable does not help by itself.
// - Promote early, before the multiplication, using `1LL *` or `(long long)` on one operand.
// - Be careful with order. `1LL * n * (n - 1)` works because of left-to-right evaluation, but `n * (n - 1) * 1LL` would overflow in the first multiplication.
#include<bits/stdc++.h>
using namespace std;
// This pattern is common in problems involving pairs counts, large products, and modular arithmetic, where intermediate values can exceed the `int` range.
// int n = 7;
// // Overflow: 100000 * 99999 > INT_MAX, undefined behavior
// int wrong = n * (n - 1);

// // Safe: 1LL promotes the entire expression to long long
// long long correct = 1LL * n * (n - 1);

// // Also safe: explicit cast BEFORE multiplication
// long long alsoCorrect = (long long)n * (n - 1);

// // WRONG: casting AFTER multiplication is too late, UB already happened
// long long stillWrong = (long long)(n * (n - 1));

// The size_t Trap
// Every STL container's .size() method returns size_t, which is an unsigned integer. This creates a subtle and dangerous bug:

// vector<int> v;  // empty vector
// // BUG: v.size() is 0 (unsigned), subtracting 1 wraps to 18446744073709551615
// for (int i = 0; i < v.size() - 1; i++) {
//     // This loop runs ~18 quintillion times
// }

// // SAFE: cast to int first
// for (int i = 0; i < (int)v.size() - 1; i++) {
//     // Correctly does not execute
// }

// // ALSO SAFE: check emptiness first
// if (v.size() >= 2) {
//     for (int i = 0; i < v.size() - 1; i++) { ... }
// }


// The ternary operator is a compact alternative to if-else for inline decisions:

// int result = (a > b) ? a : b;
// string label = (count == 1) ? "item" : "items";



// The auto keyword lets the compiler deduce the type for you. It is especially useful with iterators and complex types:
// auto it = map.find(key);                    // instead of unordered_map<int,int>::iterator
// auto [key, value] = *map.begin();           // structured binding (C++17)
// for (auto& [k, v] : myMap) { ... }         // clean map iteration

// Operators and Control Flow
// Most operators in C++ work as you would expect, but a few deserve special attention for DSA.

// Modular arithmetic with % appears in hashing, cyclic array problems, and math-heavy questions. In C++, integer division truncates toward zero, so % can return a negative result when an operand is negative: -7 % 3 gives -1, not 2. To get a positive result:

// int positiveMod = ((n % m) + m) % m;

// const int MOD = 1e9 + 7;

// Apply modulo during computation, not just at the end
// long long result = 0;
// for (int i = 0; i < n; i++) {
//     result = (result + values[i]) % MOD;
// }
// return (int)result;


// Bitwise Operations
// Bit manipulation problems are common in DSA. Here are the operators and patterns you need:


// // SLOW: copies the entire vector on every call
// int solve(vector<int> nums) { ... }

// // FAST: no copy
// int solve(const vector<int>& nums) { ... }

// // FAST: when you need to modify the vector
// void solve(vector<int>& nums) { ... }