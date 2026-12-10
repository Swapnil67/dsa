/*
* A. In Search of Convenience
*
* https://codeforces.com/contest/2275/problem/A
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

// * Time Complexity: O(1)
// * Space Complexity: O(1)
void solve() {
  // * take input
  ll x0, y0, R;
  cin >> x0 >> y0 >> R;
  
  ll r_sqr = (R * R);
  for (int x = -25; x <= 25; ++x) {
    for (int y = -25; y <= 25; ++y) {
      ll dx = (x0 - x) * (x0 - x);
      ll dy = (y0 - y) * (y0 - y);
      if (dy + dx == r_sqr) {
        cout << x << ' ' << y << '\n';
        return;
      }
    }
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
// * g++ --std=c++20 A_In_Search_of_Convenience.cpp -o output && ./output
