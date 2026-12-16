/*
* A. Insert a Number
*
* https://codeforces.com/contest/2297/problem/A
*/

#include <vector>
#include <iostream>
// #include <cmath>
// #include <numeric>
// #include <algorithm>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

/* 
 * Observation:
 * - Inserting `x` at any position only increases the prefix maximums of elements
 *   that come AFTER `x`.
 * - Inserting `x` at the very front dominates any middle position because it
 *   boosts every prefix maximum to `max(pre_max, x)`.
 * - The only exception is when `a[0] > x`: placing `x` at the front lowers the
 *   first prefix maximum from `a[0]` to `x`. In that case, placing `x` at the
 *   very end preserves all existing prefix maximums.
 * - Therefore, the optimal insertion is always either at the very beginning or
 *   the very end.
 *
 * Approach:
 * - Maintain the running prefix maximum `pre_max` as we iterate from `0` to `n - 1`.
 * - Track two running sums:
 *   1. `orig_sum`    : sum of original prefix maximums `pre_max`.
 *   2. `boosted_sum` : sum of boosted prefix maximums `max(pre_max, x)`.
 * - For each prefix `i`, output the maximum of the two boundary placements:
 *   - Front insertion: `x + boosted_sum`
 *   - Back insertion:  `orig_sum + max(pre_max, x)`
 */

void solve() {
  // * take input
  ll n, x;
  cin >> n >> x;
  vl a(n);
  for (auto &x : a) cin >> x;

  ll pre_max = -1LL;  // * running prefix max
  ll orig_sum = 0;    // * sum of prefix maxes BEFORE inserting x (used when x goes at the back)
  ll boosted_sum = 0; // * sum of prefix maxes AFTER x boosts them (used when x goes at the front)

  for (int i = 0; i < n; ++i) {
    pre_max = max(pre_max, a[i]);

    orig_sum += pre_max;
    boosted_sum += max(pre_max, x);

    ll front_cost = x + boosted_sum;           // * [x, a[0], ..., a[i]]
    ll back_cost = orig_sum + max(pre_max, x); // * [a[0], ..., a[i], x]

    cout << max(front_cost, back_cost) << ' ';
  }
  cout << '\n';

}

int main() {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);
  
  int t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}
