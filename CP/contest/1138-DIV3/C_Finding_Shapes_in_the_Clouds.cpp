/*
 * C. Finding Shapes in the Clouds
 *
 * https://codeforces.com/contest/2292/problem/C
*/

#include <vector>
#include <numeric>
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
* 1. Alternating strings of "01" can never cancelled and removed all.
*  Eg: "010101" => "01"
*
* 2. Block of even length 1s and 0s can be cancelled out.
*  Eg: "1111" => ""   "000000" => ""
*
* 3. Alternating + Block of 1s and 0s can be cancelled out.
*  Eg: "10101111" => "101111" => "1111" => ""
*
*/
  
// * Time Complexity: O(n)
// * Space Complexity: O(n)
void solve() {
  // * take input
  ll n;
  cin >> n;
  string s;
  cin >> s;
  
  if (n & 1) {
    cout << "NO" << '\n';
    return;
  }
  
  vector<int> a(n);
  for (int i = 0; i < n; ++i) a[i] = s[i] - '0';
  
  // * Flip the bits on even positions
  for (int i = 0; i < n; i += 2) a[i] ^= 1;
  // PRINT_VEC(a);
  
  int total = accumulate(begin(a), end(a), 0);
  if (total == 0 || total == n) {
    cout << "NO" << '\n';
  } else {
    cout << "YES" << '\n';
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
// * g++ --std=c++20 C_Finding_Shapes_in_the_Clouds.cpp -o output && ./output
