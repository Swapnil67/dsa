/*
 * A. Youmu Konpaku and the Duel
 *
 * https://codeforces.com/contest/2288/problem/A
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;

// ! Observation
/*
* x <= damage
*
* x <= y + y-1, y-2. y-3, ....., y-n
* x <= n*y + (0 + 1 + 2 + 3 + .... + n - 1)
*
* x <= n*y + n(n-1)/2
*/

// * TIME COMPLEXITY O(N^2)
// * SPACE COMPLEXITY O(N)
void solve() {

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
// * g++ --std=c++20 practice.cpp -o output && ./output
