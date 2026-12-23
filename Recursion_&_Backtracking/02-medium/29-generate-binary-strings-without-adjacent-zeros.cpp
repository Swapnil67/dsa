/*
 * Leetcode - 3211
 * Generate Binary Strings Without Adjacent Zeros
 * 
 * https://leetcode.com/problems/generate-binary-strings-without-adjacent-zeros/description/
*/

// ! Amazon, Google, Meta, Dropbox, Oracle, Microsoft, Walmart, Uber

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vl;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

// * ------------------------- Approach 1: Optimal Approach -------------------------
// * 'n' - length of string
// * Dynamic Programming (Top-Down)
void solve(int n, string bin, vector<string> &ans) {
  if (n == 0) {
    ans.push_back(bin);
    return;
  }

  if (bin.back() == '0') {
    solve(n - 1, bin + '1', ans);
  }
  else {
    solve(n - 1, bin + '0', ans);
    solve(n - 1, bin + '1', ans);
  }
}

// * TIME COMPLEXITY O(n * 2^n)
// * SPACE COMPLEXITY O(n * 2^n)
vector<string> validStrings(int n) {
  vector<string> ans;
  solve(n - 1, "0", ans);
  solve(n - 1, "1", ans);
  return ans;
}

int main(void) {
  // * testcase 1
  // int n = 3;
  
  // * testcase 2
  // int n = 2;
  
  // * testcase 3
  int n = 5;

  vector<string> ans = validStrings(n);
  PRINT_VEC(ans);

  return 0;
}
 
// * Run the code
// * g++ --std=c++20 29-generate-binary-strings-without-adjacent-zeros.cpp -o output && ./output
