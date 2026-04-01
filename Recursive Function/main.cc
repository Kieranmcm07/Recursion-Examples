// Examples of Recursion in C++ for the future of Software Engineering
#include <iostream>

// Firstly the factorial which is the most common type of recursion
int factorial(int n) {
    // Right here is the base case.
    if (n == 0) return 1;
    return n * factorial(n - 1);
}

// Next is the sum of numbers.
int sum(int n) {
    if (n == 0) return 0;
    return n + sum(n - 1);
}


// Now this is an important pattern called Fibonacci sequence.
int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

// Next is reversing a string using recursion.

#include <string>
using namespace std;

string reverseStr(string s) {
    if (s == "") return "";
    return reverseStr(s.substr(1)) + s[0];
}

// Binary Search which is very useful in C++ for searching in sorted arrays.
int binarySearch(int arr[], int left, int right, int target) {
    if (left > right) return -1;
     
    int mid = (left + right) / 2;
}