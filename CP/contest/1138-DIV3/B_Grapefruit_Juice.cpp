/*
 * C. Finding Shapes in the Clouds
 *
 * https://codeforces.com/contest/2292/problem/C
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
  
// * Time Complexity: O(nlogn)
// * Space Complexity: O(n)
void solve() {
  // * take input
  ll n, k, p;
  cin >> n >> k >> p;
  vl a(n);
  for (int i = 0; i < n; ++i) cin >> a[i];
  
  sort(begin(a), end(a));
  // PRINT_VEC(a);

  vector<ll> pre(n + 1, 0);
  pre[0] = a[0];
  for (int i = 1; i < n; ++i) {
    pre[i] = pre[i - 1] + a[i];
  }
  // PRINT_VEC(pre);
  
  ll ans = 0;
  int i = 0;
  while (i < n) {
    int j = i + k - 1;
    if (j < n) {
      ll eat_points = (pre[j] - pre[i]) + a[i];
      // cout << eat_points << '\n';
      if (eat_points > p) {
        ans += eat_points;
      } else {
        ans += p;
      }
      i += k;
    } else {
      ans += a[i]; 
      i++;
    }
  }
  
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

// * Run the code
// * g++ --std=c++20 B_Grapefruit_Juice.cpp -o output && ./output
