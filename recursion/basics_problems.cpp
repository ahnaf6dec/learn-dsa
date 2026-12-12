#include <bits/stdc++.h>
using namespace std;

int fact(int n) {
  if (1 >= n) return 1;
  return n * fact(n - 1);
}

int sum(int n) {
  if (n == 1) return n;
  return n + sum(n - 1);
}

int fibo(int n) {
  if (n <= 1) return n;
  return fibo(n - 1) + fibo(n - 2);
}

int power(int x, int n) {
  if (n == 0) return 1;
  return x * power(x, n - 1);
}

int power2(int x, int n) {
  if (n == 0) return 1;
  long long half = power2(x, n / 2);
  if (n % 2 == 0) return half * half;
  return x * half * half;
}

void reverseArray(vector<int>& arr, int left, int right) {
  if (left >= right) {
    return;
  }
  swap(arr[left], arr[right]);
  reverseArray(arr, left + 1, right - 1);
}

bool isPalindrome(const string& s, int left, int right) {
  if (left >= right) return true;
  if (s[left] != s[right]) return false;
  return isPalindrome(s, left + 1, right - 1);
}

int main() {
  int n;
  cin >> n;
  cout << fact(n) << endl;
  cout << sum(n) << endl;
  cout << fibo(n) << endl;
  string S = "madam";
  cout << (isPalindrome(S, 0, S.size() - 1) ? "true" : "false") << endl;
  return 0;
}
