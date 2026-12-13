/*
 * Leetcoee - 4140
 * Count Pairs With Equal Digit Sum and Index Gap
 *
 * https://leetcode.com/problems/count-pairs-with-equal-digit-sum-and-index-gap/ 
*/

#include <map>
#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

typedef long long ll;
int getDigitSum(ll n) {
  int sum = 0;
  while (n > 0) {
    sum += (n % 10);
    n /= 10;
  }
  return sum;
}

ll countPairs(vector<int> &a, int d) {
  int n = a.size();

  // * Precompute digit sums so each element is converted only once.
  for (int i = 0; i < n; ++i)
    a[i] = getDigitSum(a[i]);
  
  // * Enforce strict pair order (i < j) even if d <= 0.
  int gap = max(d, 1);

  // * freq[s] stores how many already-eligible indices i <= j - gap
  // * have digit sum s. Because j only moves right, valid indices
  // * stay valid forever and never need to be removed.
  map<int, ll> freq;
  ll ans = 0;

  for (int j = 0; j < n; ++j) {
    // * Distance condition: j - i >= gap  <=>  i <= j - gap.
    // * Unlock index (j - gap) right before querying for j so freq
    // * contains the exact prefix [0, j - gap].
    if (j - gap >= 0)
      freq[a[j - gap]]++;

    // * Every unlocked index with the same digit sum forms a valid pair (i, j).
    ans += freq[a[j]];
  }

  return ans;
}

int main() {
  // * testcase 1
  int d = 1;
  vector<int> a = {12, 21, 30, 3};

  // * testcase 2
  // int d = 2;
  // vector<int> a = {13, 23, 5, 31};

  // * testcase 3
  // int d = 1;
  // vector<int> a = {5};

  PRINT_VEC(a);

  int ans = countPairs(a, d);
  cout << ans << '\n';
}

// * Run the code
// * g++ --std=c++20 02-count-pairs-with-equal-digit-sum-and-index-gap.cpp -o output && ./output