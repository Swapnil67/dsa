#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
#define nline '\n';
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

// * TIME COMPLEXITY O(n)
// * SPACE COMPLEXITY O(1)
void solve() {
  // * take input
  ll n; cin >> n;
  string s; cin >> s;

  string t = "";
  for (int i = 0; i < n; ++i) {
    if (i + 1 < n && s[i] == 'R' && s[i + 1] == 'R') {
      t += 'B';
      i++;
    } else {
      t += s[i];
    }
  }
  // cout << t << '\n';

  int count_b = 0;
  for (auto &ch: t) {
    count_b += (ch == 'B');
  }

  cout << count_b << '\n';
} 

int main() {
  // Optimize standard I/O operations for competitive programming
  cin.tie(0);
  cout.tie(0);
  ios_base::sync_with_stdio(false);

  int t;
  cin >> t;
  while (t--)
    solve();

  return 0;
}