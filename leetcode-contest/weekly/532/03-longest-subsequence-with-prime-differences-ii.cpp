/*
 * Leetcoee - 4141
 * Longest Subsequence With Prime Differences II
 *
 * https://leetcode.com/problems/longest-subsequence-with-prime-differences-ii/description/
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

int longestGoodSubsequence(vector<int>& a) {
  // TODO
}

int main() {
  // * testcase 1
  vector<int> a = {1, 4, 6, 10};

  // * testcase 2
  // vector<int> a = {1, 4, 10, 9, 6};

  PRINT_VEC(a);

  int ans = longestGoodSubsequence(a);
  cout << ans << '\n';
}

// * Run the code
// * g++ --std=c++20 03-longest-subsequence-with-prime-differences-ii.cpp -o output && ./output