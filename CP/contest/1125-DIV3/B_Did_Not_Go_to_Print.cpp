/*
* B. Did Not Go to Print
*
* https://codeforces.com/contest/2275/problem/B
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
  ll n;
  cin >> n;
  string s;
  cin >> s;
  
  vector<int> st;
  vector<int> skipped;
  for (ll d = 1; d <= n; ++d) {
    int op = s[d - 1];
    skipped.push_back(d);
    if (op == '3') {
      skipped.pop_back();
    } else if (op == '1') {
      skipped.pop_back();
      st.push_back(d);
    } else if (op == '2') {
      if (!st.empty()) {
        st.pop_back();
      } else {
        skipped.pop_back();
      }
    }
  }
  
  // PRINT_VEC(st);
  // PRINT_VEC(skipped);
  
  st.insert(st.end(), skipped.begin(), skipped.end());
  sort(begin(st), end(st));

  cout << st.size() << '\n';
  PRINT_VEC(st);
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

