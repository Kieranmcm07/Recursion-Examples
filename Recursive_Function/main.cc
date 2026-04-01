#include <iostream>
#include <string>
using namespace std;

int factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n - 1);
}

int sum(int n) {
    if (n == 0) return 0;
    return n + sum(n - 1);
}

int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

string reverseStr(string s) {
    if (s == "") return "";
    return reverseStr(s.substr(1)) + s[0];
}

int binarySearch(int arr[], int left, int right, int target) {
    if (left > right) return -1;

    int mid = (left + right) / 2;

    if (arr[mid] == target) return mid;
    if (arr[mid] > target) return binarySearch(arr, left, mid - 1, target);
    return binarySearch(arr, mid + 1, right, target);
}

int main() {
    cout << factorial(5) << endl;
    return 0;
}