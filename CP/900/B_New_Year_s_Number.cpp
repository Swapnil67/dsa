/*
 * B. New Year's Number
 *
 * https://codeforces.com/problemset/problem/1475/B
*/

#include <iostream>

using namespace std;
typedef long long ll;

/*
 * Problem: B. New Year's Number (Codeforces 1475B)
 * Link: https://codeforces.com
 *
 * Observation:
 * 1. We want non-negative integers x and y such that:
 *      n = 2020 * x + 2021 * y
 *      n = 2020 * (x + y) + y
 * 2. Let k = x + y be the total number of terms. Since x >= 0 and y >= 0:
 *      x = k - y >= 0  ==>  0 <= y <= k.
 * 3. Under the problem constraint n <= 10^6, the maximum possible value of y is
 *    floor(10^6 / 2021) = 494 < 2020. Since 0 <= y < 2020, by the division algorithm
 *    n = 2020 * q + r (0 <= r < 2020), the quotient and remainder are unique:
 *      - Total terms k = x + y = n / 2020 (quotient)
 *      - Number of 2021s y = n % 2020     (remainder)
 * 4. Therefore, valid non-negative integers x and y exist iff y <= k, i.e.,
 *    (n % 2020) <= (n / 2020).
 *
 */

void solve() {
  // * take input
  ll n;
  cin >> n;

  ll quotient = n / 2020;  // * total terms (x + y)
  ll remainder = n % 2020; // * required 2021 terms (y)

  if (remainder <= quotient) {
    cout << "YES\n";
  } else {
    cout << "NO\n";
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
