/*
* B. Team Composition: Programmers and Mathematicians
*
* https://codeforces.com/contest/1611/problem/B
*/

#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;

// ! Observation
/*
*  1. Constraints:
*     - Each team needs 4 people -> at most (a + b) / 4 teams.
*     - Each team needs >= 1P and >= 1M -> at most min(a, b) teams.
*     - Combined upper bound: min({a, b, (a + b) / 4}), which is always achievable.
*
*  2. Constructive Pairing (used below):
*     - Pair up min(a, b) programmers and mathematicians into 1P+1M pairs (2 * min(a, b) people).
*     - Use leftover people from the larger group (|a - b|) in groups of 2 to turn 1P+1M pairs
*       into 3+1 teams: temp = min(min(a, b), |a - b| / 2).
*     - Combine remaining 1P+1M pairs two at a time into 2P+2M teams: remaining_people / 4.
*/


void solve() {
  ll a, b;
  cin >> a >> b;
  
  if (a == b) {
    cout << (a + b) / 4 << '\n';
    return;
  }

  ll ans = 0, temp = 0;
  ll mp_pairs = min(a, b) * 2; // * Form min number of a,b pairs
  if (a < b) {
    ll b_new = b - a; // * removed the 'b' that got used in forming mp_pairs
    temp = min((mp_pairs / 2), (b_new / 2));
  } else {
    ll a_new = a - b; // * removed the 'a' that got used in forming mp_pairs
    temp = min((mp_pairs / 2), (a_new / 2));
  }
  
  ans += temp;
  mp_pairs -= (temp * 2);
  ans += mp_pairs / 4;
  
  cout << ans << '\n';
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
