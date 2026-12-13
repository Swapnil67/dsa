/*
 * Leetcoee - 4139
 * Longest Subsequence With Prime Differences I
 *
 * https://leetcode.com/problems/longest-subsequence-with-prime-differences-i/
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'


typedef long long ll;
bool isPrime(ll n) {
  if (n <= 1)
    return false;
  for (ll i = 2; i * i <= n; ++i) {
    if (n % i == 0)
      return false;
  }
  return true;
}

int longestGoodSubsequence(vector<int> &nums) {
  int n = nums.size();
  int ans = 0;

  for (int i = 0; i < n; ++i) {
    int cur = 0;
    int p = i;
    for (int j = i; j < n; ++j) {
      if (isPrime(j - p)) {
        cur++;
        p = j;
      }
    }
    ans = max(ans, cur);
  }

  return ans;
}

int main() {
  // * testcase 1
  // vector<int> nums = {5, 20, 11};

  // * testcase 2
  vector<int> nums = {12, 5, 10, 13, 15, 6};

  PRINT_VEC(nums);

  int ans = longestGoodSubsequence(nums);
  cout << ans << '\n';
}

// * Run the code
// * g++ --std=c++20 01-longest-subsequence-with-prime-differences-i.cpp -o output && ./output