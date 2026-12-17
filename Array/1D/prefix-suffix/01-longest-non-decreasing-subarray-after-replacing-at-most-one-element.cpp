/*
 * Leetcode - 3872
 * Longest Non-Decreasing Subarray After Replacing at Most One Element
 *
 * https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vl;

template <typename T>
void printArr(vector<T> &arr) {
  int n = arr.size();
  cout << "[ ";
  for (int i = 0; i < n; ++i) {
    cout << arr[i];
    if (i != n - 1)
      cout << ", ";
  }
  cout << " ]" << "\n";
}

// * TIME COMPLEXITY O(N^2)
// * SPACE COMPLEXITY O(N)
int longestSubarray(vector<ll> &a) {
  int n = a.size();

  // * left[i]: longest non-decreasing subarray ending at index i
  vl left(n, 1);
  for (int i = 1; i < n; ++i) {
    if (a[i] >= a[i - 1]) {
      left[i] = left[i - 1] + 1;
    }
  }
  // printArr(left);

  // * right[i]: longest non-decreasing subarray starting at index i
  vl right(n, 1);
  for (int i = n - 2; i >= 0; --i) {
    if (a[i] <= a[i + 1]) {
      right[i] = right[i + 1] + 1; 
    }
  }
  // printArr(right);

  // * Case 0: No replacements needed (best existing streak)
  ll ans = *max_element(left.begin(), left.end());

  // * Treat each index i as the single replaced element
  for (int i = 0; i < n; ++i) {
    // * Option 1: Attach a[i] to the left streak
    if (i > 0)
      ans = max(ans, left[i - 1] + 1);
    
    // * Option 2: Attach a[i] to the right streak
    if (i + 1 < n)
      ans = max(ans, right[i + 1] + 1);

    // * Option 3: Bridge both streaks through a[i]
    if (i > 0 && i + 1 < n && a[i - 1] <= a[i + 1]) {
      ans = max(ans, left[i - 1] + 1 + right[i + 1]);
    }
  } 

  return ans;
}

int main(void) {
  // * testcase 1
  // vl a = {1, 2, 3, 1, 2};

  // * testcase 2
  // vl a = {2, 2, 2, 2, 2};

  // * testcase 3
  // vl a = {1, 2, 3, 4, 2, 5, 7, 1};

  // * testcase 4
  vl a = {3, -4, -2};

  cout << "a: ";
  printArr(a);

  ll ans = longestSubarray(a);
  cout << ans << '\n';

  return 0;
}
 
// * Run the code
// * g++ --std=c++20 01-longest-non-decreasing-subarray-after-replacing-at-most-one-element.cpp -o output && ./output