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
* Take the multiple of zigzag indexes
*
* (i x i) + (i x (i + 1))
*    a           b 
* 
* a = 1^2 + 2^2 + 3^2 + 4^2 + .... + i^2
*
* b = 1*(1+1) + 2*(2+1) + 3*(3+1) + ....... + i*(i+1)
*
*/

void solve() {
  // * take input
  ll n; cin >> n;
  
  int M = 1e9 + 7;
  
  // Calculate the maximum number of Demodogs that can be killed
	// Formula derived from the problem statement
  ll ans = ((((n * (n + 1LL)) % M) * (4 * n - 1)) % M * 337) % M;
  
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