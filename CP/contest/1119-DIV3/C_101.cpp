/*
* C. 101
*
* https://codeforces.com/contest/2259/problem/C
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
 * The score is the maximum distance (inclusive) between two `1`s with only `0`s in between.
 *
 * To maximize this gap, we want our chosen `1`s to be as far apart as possible, 
 * while keeping everything between them as `0`.
 * 
 * Any `-1`s can act as either `1` (endpoints) or `0` (middle), so the optimal endpoints are simply the very 
 * first and very last non-zero elements in the array.
 * 
 * Set those two boundary elements to `1` (if they are `-1`) and turn all remaining `-1`s into `0`s.
*/

void solve() {
  // * take input
  ll n; cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; ++i) cin >> a[i];
  
  int first_idx = -1; // * First index of 1
  int last_idx = -1;  // * last index of 1
  for(int i = 0; i < n; ++i) {
    if (a[i] != 0) {
      if (first_idx == -1) {
        first_idx = i;
      } else {
        last_idx = i;
      }
    }
  }
  
  if (first_idx != -1) a[first_idx] = 1;
  if (last_idx != -1) a[last_idx] = 1;
  
  for (int i = 0; i < n; ++i) {
    if (a[i] == -1) cout << "0" << ' ';
    else cout << a[i] << ' ';
  }
  cout << '\n';
  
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

