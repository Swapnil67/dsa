/*
* B. Make Equal
*
* https://codeforces.com/problemset/problem/1931/B
*/

#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'
  
// ! Observation
/*
 * 1. Sum Invariant: Pouring water preserves the total sum, so every container
 *    must end with target = sum / n.
 * 2. One-Way Flow (i < j): Water only moves forward (left to right), meaning a
 *    deficit at index i can never be fixed by containers to its right.
 * 3. Greedy Push: Process from left to right. If a[i] < target, answer is NO.
 *    Otherwise, push all excess (a[i] - target) forward into a[i + 1].
 * 4. Automatic Last Element: Because the total sum never changes, making the
 *    first n - 1 containers equal to target guarantees a[n - 1] == target.
 */


void solve() {
  // * take input
  int n;
  cin >> n;
  vl a(n);
  ll sum = 0;
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
    sum += a[i];
  }
  
  ll min_water_per_container = sum / n;
  
  bool ok = true;
  for (int i = 0; i < n - 1; ++i) {
    if (a[i] < min_water_per_container) {
      ok = false;
      break;
    }
    else {
      a[i + 1] += (a[i] - min_water_per_container);
      a[i] = min_water_per_container;
    } 
  }
  
  if (ok) 
    cout << "YES" << '\n';
  else
    cout << "NO" << '\n';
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