// * Count the number of factors of a number
#include <iostream>
#pragma GCC optimize("O3")

using namespace std;
typedef long long ll;

// * Prime Factorization
// * TIME COMPLEXITY O(logn)
// * SPACE COMPLEXITY O(1)
void countDivisors() {
  ll n;
  cin >> n;

  ll ans = 1;
  for (ll d = 2; d * d <= n; ++d) {
    int cnt = 0;
    while (n % d == 0) {
      n /= d;
      cnt++;
    }
    ans *= (cnt + 1);
  }
  if (n > 1) ans *= 2; // * remaining primes.
  cout << ans << '\n';
}

int main(void) {
  ll t;
  cin >> t;
  while (t--)
    countDivisors();
  return 0;
}
 
// * Run the code
// * g++ --std=c++20 02-count-factors.cpp -o output && ./output

// * testcases
// * input
/*
3
6
12
20

*/

// * output
/*
4
6
6
*/