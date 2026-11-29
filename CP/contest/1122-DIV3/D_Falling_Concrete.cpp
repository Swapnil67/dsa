/*
 * D. Falling Concrete
 *
 * https://codeforces.com/contest/2266/problem/D
*/

#include <map>
#include <vector>
#include <iostream>
#include <algorithm>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

// ! Observation
/*
 * Define each section's "ID" = a[i] - i.
 * 
 * 1. ID never changes (Invariant):
 *    - Moving a section left by `d` steps loses `d` height -> (a[j] - d) - (j - d) = a[j] - j.
 *    - Sections passed over shift right by 1 and gain 1 height -> (a[k] + 1) - (k + 1) = a[k] - k.
 *    - So operations just reorder the IDs into any permutation we want.
 * 
 * 2. Making heights equal (Final Height = ID + Position):
 *    - Moving right increases Position by +1 each step, so ID must decrease by -1 
 *      each step to keep Height constant.
 *    - Example: a = [4, 7, 5, 8] -> IDs = [4-0, 7-1, 5-2, 8-3] = [4, 6, 3, 5]
 *      Reorder IDs to [6, 5, 4, 3] -> Heights become [6+0, 5+1, 4+2, 3+3] = [6, 6, 6, 6]
 * 
 * Goal: Sort the IDs and find the longest chain of consecutive numbers (+1 step).
 */


void solve() {
  // * take input
  ll n; cin >> n;
  vl a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
    a[i] -= i; // * diff never changes
  }
  
  sort(begin(a), end(a));
  map<ll, int> dp;
  int ans = 0;
  // * Find the longest subarry array with AP = 1
  for (ll x: a) {
    dp[x] = max(dp[x], dp[x - 1] + 1);
    ans = max(ans, dp[x]);
  }

  cout << ans << '\n';
}

int main(void) {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);

  ll t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}


// * Run the code
// * g++ --std=c++20 D_Falling_Concrete.cpp -o output && ./output