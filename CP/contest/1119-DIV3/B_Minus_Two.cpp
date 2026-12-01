/*
* B. Minus Two
*
* https://codeforces.com/contest/2259/problem/B
*/

#include <vector>
#include <iostream>
#include <algorithm>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'
  
// ! Observation
/*
*  1. Operation a_i = |a_i - 2| reduces numbers by 2 until they hit 0, 1, or 2:
*     - Odd numbers converge to 1 and stay at 1 forever (|1 - 2| = 1).
*     - Even numbers bounce between 0 and 2 forever (|2 - 2| = 0, |0 - 2| = 2).
*
*  2. Partitioning by remainder mod 4 (classes never mix across operations):
*     - Odd (a_i % 2 == 1): Parity never changes; all eventually become 1 together.
*     - Divisible by 4 (a_i % 4 == 0): Flips mod 4 between 0 and 2 each step;
*       all eventually sync at 2 (on odd ops) or 0 (on even ops).
*     - Remainder 2 (a_i % 4 == 2): Also flips mod 4 each step, always out of phase
*       with multiples of 4; all eventually sync at 0 (on odd ops) or 2 (on even ops).
*
*  3. Since elements in different groups can never share the same value on the same
*     turn, and every element within a group eventually merges into a single value,
*     the answer is simply max(odd, two, four).
*/

void solve() {
  // * take input
  ll n; 
  cin >> n;
  vl a(n);
  for (int i = 0; i < n; ++i) cin >> a[i];
  // PRINT_VEC(a);
  
  ll odd = 0;  // * count of odd numbers
  ll two = 0;  // * count of divisible by 2
  ll four = 0; // * count of divisible by 4
  for (int i = 0; i < n; ++i) {
    if (a[i] & 1) odd++;
    else if (a[i] % 4 == 0) four++;
    else two++;
  }
  
  int ans = max({odd, two, four});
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

