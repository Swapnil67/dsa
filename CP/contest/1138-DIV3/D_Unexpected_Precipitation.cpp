/*
 * D. Unexpected Precipitation
 *
 * https://codeforces.com/contest/2292/problem/D
*/

#include <vector>
#include <iostream>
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
* The game is zero-sum and symmetric: the player currently on the left wants to 
* maximize (their future spending - opponent's future spending), while the player 
* on the right wants to minimize it (which is identical to maximizing their own 
* advantage).
* 
* At shop pair i, the left player chooses the better of two options:
* 1. Buy: Gains an immediate relative advantage of (x[i] - y[i]), and sides stay 
*    the same, adding +dp[i + 1].
* 2. Skip: Gains 0 immediately, and sides swap, flipping the sign of the future 
*    optimal advantage to -dp[i + 1].
*/
  
// * Time Complexity: O(n)
// * Space Complexity: O(n)
void solve() {
  // * take input
  ll n;
  cin >> n;
  vl x(n), y(n);
  for (auto &v: x) cin >> v;
  for (auto &v: y) cin >> v;

  // * dp[i] = maximum score difference (left_player - right_player) achievable 
  // *         from shop pair i to n - 1, assuming optimal play by both.
  vl dp(n + 1LL, 0LL);
  for (int i = n - 1; i >= 0; --i) {
    dp[i] = max((x[i] - y[i] + dp[i + 1]), -dp[i + 1]);
  }
  
  if (dp[0] > 0) {
    cout << "Sunny" << '\n';
  } else if (dp[0] < 0) {
    cout << "Aubrey" << '\n';
  } else {
    cout << "Draw" << '\n';
  }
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
// * g++ --std=c++20 B_Grapefruit_Juice.cpp -o output && ./output
