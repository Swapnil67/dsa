#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;
typedef vector<ll> vl;
#define PRINT_VEC(p)   \
  for (auto &it : p)   \
    cout << it << ' '; \
  cout << '\n'

void solve() {
  // * take input
  ll n;
  cin >> n;

  if ((n + 1) % 4 == 0) {
    cout << 0 << '\n';
  } else if (n < 4) {
    cout << (n % 4) << '\n';
  } else {
    cout << (n % 4) + 1 << '\n';
  }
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
