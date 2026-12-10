/*
* B. A Perfectly Balanced String?
*
* https://codeforces.com/problemset/problem/1673/B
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
* Perfectly Balanced String = Periodic + Distinct Characters
*/

void solve() {
  // * take input
  string s;
  cin >> s;
  int n = s.length();
  
  // * Step 1: Find first k-distinct characters in string 's'
  vector<int> freq(26, 0);
  int k = 0;
  for (int i = 0; i < n; ++i) {
    if (freq[s[i] - 'a'] > 0) {
      break;
    }
    freq[s[i] - 'a']++;
    k++;
  }
  
  // cout << "k: " << k << '\n';
  
  for (int i = k; i < n; i++) {
    if (s[i] != s[i - k]) {
      cout << "NO" << '\n';
      return;
    }
  }
  
  cout << "YES" << '\n';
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
