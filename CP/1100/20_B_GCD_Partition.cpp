/*
 * B. GCD Partition
 *
 * https://codeforces.com/problemset/problem/1780/B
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
  
ll getGCD(ll a, ll b) {
  if (b == 0) return a;
  return getGCD(b, a % b);
}
  
// ! Prefix Sum & GCD
// * Time Complexity: O(n * log(1e14))
// * Space Complexity: O(n)
void solve() {
  // * take input
  ll n; cin >> n;
  vl a(n);
  ll total = 0LL;
  for (auto &v: a) {
    cin >> v;
    total += v;
  }
  
  ll ans = 1;
  ll left_sum = 0LL;
  for (int i = 0; i < n - 1; ++i) {
    left_sum += a[i];
    ll right_sum = total - left_sum;
    // cout << left_sum << ' ' << right_sum << '\n';
    // * Calculate the GCD of the current partition and update the maximum score
    ans = max(getGCD(left_sum, right_sum), ans);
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
