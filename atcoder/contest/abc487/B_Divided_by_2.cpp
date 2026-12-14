/*
* B - D/vided by 2 
*
* https://atcoder.jp/contests/abc487/tasks/abc487_b
*/

#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

// ! Observation & Intuition:
/*
 * - The infinite geometric series a + a/2 + a/4 + ... approaches 2*a as its limit,
 *   meaning the total satisfaction can never reach or exceed 2*a.
 * - If b >= 2*a, reaching b is impossible -> output -1.
 * - Otherwise, since a, b <= 100, simulating up to 30 slices is guaranteed to reach b.
 * - Adding 1e-10 (epsilon) acts as a tiny safety buffer so floating-point rounding 
 *   errors (e.g., 25.999999999999996 instead of 26.0) do not cause a false miss.
 */

void solve() {
  // * take input
  double a, b;
  cin >> a >> b;

  // * upper bound
  if (b >= 2.0 * a) {
    cout << -1 << '\n';
    return;
  }

  ll ans = 1, i = 0;
  double s = 0.0;
  for (int rep = 0; rep < 30; ++rep) {
    s += a;
    a /= 2.0;


    // * Epsilon check (1e-10 = 0.0000000001):
    // * Compensates for tiny binary rounding losses during repeated division/addition.
    // * Like 0.333 + 0.333 + 0.333 = 0.999 < 1.0, this nudges an exact match over b
    // * without being large enough to affect genuinely smaller sums.
    if (s + 1e-10 >= b) {
      cout << rep + 1 << '\n';
      return;
    }
  }

  cout << -1 << '\n';
}

int main() {
  // * Optimize standard I/O operations for competitive programming
  cin.tie(0); cout.tie(0);
  ios_base::sync_with_stdio(false);
  
  // int t;
  // cin >> t;
  // while (t--) 
  solve();

  return 0;
}

// * Run the code
// * g++ --std=c++20 D_vided_by_2.cpp -o output && ./output