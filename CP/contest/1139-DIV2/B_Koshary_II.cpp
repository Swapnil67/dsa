/*
* B. Koshary II
*
* https://codeforces.com/contest/2294/problem/B
*/

// ! Intuition & Observations:
/*
 * 1. Continuous Reachability:
 *    Any target x in [min_range, max_range] is reachable because we can shift
 *    individual steps without violating d[i] != d[i+1] (parity shifts by +1
 *    at the boundary, and swapping 1 <-> 3 shifts the sum by +2).
 *
 * 2. Minimum Sum (alternating 1, 2, 1, 2, ...):
 *    - Every jump contributes at least 1 -> base = 1 * k
 *    - Every even jump adds +1            -> bonus = k / 2
 *    - min_range = k + (k / 2)
 *
 * 3. Maximum Sum (alternating 3, 2, 3, 2, ...):
 *    - Every jump contributes at least 2 -> base = 2 * k
 *    - Every odd jump adds +1             -> bonus = (k + 1) / 2
 *    - max_range = (2 * k) + ((k + 1) / 2)
 *
 * 4. Generalization for d in {1, 2, ..., n} (where n >= 2):
 *    - min_range = k + (k / 2)
 *    - max_range = (n - 1) * k + ((k + 1) / 2)
*/

#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

void solve() {
  // * take input
  ll x, k;
  cin >> x >> k;

  ll min_range = k + (k / 2);
  ll max_range = (2LL * k) + ((k + 1) / 2);
  if (x >= min_range && x <= max_range) {
    cout << "YES" << '\n';
  }
  else {
    cout << "NO" << '\n';
  }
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
