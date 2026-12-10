
/*
* B. AND Sorting
*
* https://codeforces.com/problemset/problem/1682/B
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
* 1. In a sorted permutation of 0 to n-1, every element a[i] must end up at index i (0-indexed).
* 2. Any element where a[i] != i MUST be moved at least once via a swap operation.
* 3. For a number 'v' to participate in a swap (v & u == X), 'v' must have all the set bits of X (i.e., (v & X) == X).
* 4. Therefore, X must be a submask of EVERY out-of-place element (where a[i] != i).
* 5. To maximize X, we take the bitwise AND of all out-of-place elements: X = AND(all a[i] where a[i] != i).
* 6. Note: Since X itself is present in the array, we can use X as a "pivot" (since v & X == X for every out-of-place v) to sort all misplaced elements.
*
* Example: a = [0, 1, 2, 3, 5, 6, 4]
* - Indices:   0  1  2  3  4  5  6
* - Out-of-place elements (a[i] != i): 5 (at idx 4), 6 (at idx 5), 4 (at idx 6)
* - Binary representations:
*     5 = 101
*     6 = 110
*     4 = 100
* - Bitwise AND of misplaced elements: 5 & 6 & 4 = 100 (binary) = 4
* - How to sort using X = 4 as pivot:
*     1) Swap 4 and 5 (4 & 5 = 4) -> [0, 1, 2, 3, 4, 6, 5] (4 is now at idx 4)
*     2) Swap 6 and 5... wait: 6 & 5 = 4! Swap 6 and 5 -> [0, 1, 2, 3, 4, 5, 6] (Sorted!)
*/


// ! Bitwise AND & misplacements
// * Time Complexity (TC): O(n)
// * Space Complexity (SC): O(1)
void solve() {
  // * take input
  ll n; cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; ++i) cin >> a[i];
  
  int x = (1 << 30) - 1;
  for (int i = 0; i < n; ++i) {
    if (a[i] != i) {
      x &= a[i];
    }
  }
  
  cout << x << '\n';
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
 