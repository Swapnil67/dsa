/*
 * AvtoBus
 * 
 * https://codeforces.com/problemset/problem/1679/A
*/

#include <vector>
#include <cmath>
#include <iostream>

using namespace std;
typedef long long ll;

// ! Observation
/*
 * 1. We need non-negative integers a (4-wheel) and b (6-wheel) such that 4a + 6b = n.
 * 2. Since 4 and 6 are both even, n must be even and >= 4 (so n = 2 is impossible).
 *    If n is odd or n < 4, no valid combination exists (-1).
 * 3. Factoring out gcd(4, 6) = 2 reduces the equation to 2a + 3b = m, where m = n / 2 (m >= 2).
 *    Every integer m >= 2 can be formed using 2s and 3s:
 *    - To minimize buses (a + b), pack as many 3-unit buses as possible:
 *      * m % 3 == 0 -> m / 3 buses
 *      * m % 3 == 2 -> (m / 3) of size 3 + one of size 2 = (m / 3) + 1 buses
 *      * m % 3 == 1 -> trade one 3-unit bus for two 2-unit buses (3 + 1 = 2 + 2)
 *                      = (m / 3 - 1) + 2 = (m / 3) + 1 buses
 *      In all cases, min_buses = ceil(m / 3) = (m + 2) / 3.
 *    - To maximize buses (a + b), pack as many 2-unit buses as possible:
 *      * m % 2 == 0 -> m / 2 buses of size 2
 *      * m % 2 == 1 -> one 3-unit bus + (m - 3) / 2 buses of size 2 = (m - 1) / 2 buses
 *      In both cases, max_buses = floor(m / 2) = m / 2.
 *
 */

void solve() {
  // * take input
  ll n;
  cin >> n;

  // * impossible if n is odd or smaller than the smallest bus (4 wheels)
  if ((n & 1) || n < 4) {
    cout << -1 << '\n';
    return;
  }

  // * divide by gcd(4, 6) = 2 to solve 2a + 3b = m
  ll m = n / 2;

  ll min_buses = (m + 2) / 3; // * ceil(m / 3)
  ll max_buses = m / 2;       // * floor(m / 2)

  cout << min_buses << ' ' << max_buses << '\n';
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

// * Run the code
// * g++ --std=c++20 14_A_AvtoBus.cpp -o output && ./output
