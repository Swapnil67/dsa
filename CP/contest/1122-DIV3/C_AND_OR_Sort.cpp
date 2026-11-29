/*
 * C. AND, OR, Sort!
 *
 * https://codeforces.com/contest/2266/problem/C
*/

#include <vector>
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

// ! Observation
/*
* 1. First character is invariant: For i = 1 (0-indexed i = 0), prefix AND/OR of a single element 
*    is the element itself, so s[0] can never be changed.
*
* 2. Case s[0] == '1': Since s[0] stays '1', a non-decreasing string must be all '1's ("111...1"). 
*    Every prefix starts with '1', so prefix OR is always '1'. Thus, we just convert every '0' 
*    into '1' in 1 operation each (total operations = total_0s).
*
* 3. Case s[0] == '0': A sorted string has the form "00...011...1" (a prefix of '0's followed by a suffix of '1's).
*    - Since s[0] == '0', the prefix AND at any index is always '0', allowing us to turn any '1' in the prefix into '0'.
*    - As long as at least one '1' remains before an index (or at it), the prefix OR is '1', allowing us to turn any '0' in the suffix into '1'.
*
* 4. Optimal Split: By trying every split point where indices [0..i] become '0' and [i+1..n-1] become '1', 
*    the operations needed are (pre_one_cnt + suf_zero_cnt). Note that operations can be ordered 
*    (e.g., turning suffix '0's to '1's before erasing prefix '1's, or keeping the split's leftmost '1' intact) so they don't interfere.
*/

// * TIME COMPLEXITY O(N)
// * SPACE COMPLEXITY O(N)
void solve() {
  // * take input
  ll n; cin >> n;
  string s;
  cin >> s;
  
  // * count total number of '1' in binary string
  ll total_1s = 0;
  for (char c: s) {
    total_1s += (c == '1');
  }
  // * count total number of '0' in binary string
  ll total_0s = n - total_1s;
  
  // * Already sorted
  if (total_1s == n || total_0s == n) {
    cout << 0 << '\n';
    return;
  }
  
  // * Need to convert all 0s -> 1s to make it sorted (Eg: 1000 => 1111)
  if (s[0] == '1') {
    cout << total_0s << '\n';
    return;
  }
  
  // * Put bar at every pos and check prefix 0/1 count & suffix 0/1 count
  // * We need to make all 0s in prefix and all 1s in suffix
  ll ans = n;
  ll pre_zero_cnt = 0, pre_one_cnt = 0;
  for (int i = 0; i < n; ++i) {
    pre_zero_cnt += (s[i] == '0'); 
    pre_one_cnt += (s[i] == '1'); 
    
    ll suf_zero_cnt = total_0s - pre_zero_cnt;
    
    ans = min(ans, (pre_one_cnt + suf_zero_cnt));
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
// * g++ --std=c++20 C_AND_OR_Sort.cpp -o output && ./output
