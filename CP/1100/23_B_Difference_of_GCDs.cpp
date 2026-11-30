/*
 * B. Difference of GCDs
 *
 * https://codeforces.com/problemset/problem/1708/B
*/

#include <vector>
#include <numeric>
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
*  1. Upper bound on GCD: For any index i (1 <= i <= n), the maximum possible 
*     value of gcd(i, a_i) is i.
*  2. Pigeonhole Principle: We need n distinct GCD values across n indices. 
*     Since the possible values for each index i are bounded by [1, i], 
*     the ONLY way to achieve n distinct GCDs is to force gcd(i, a_i) = i 
*     for EVERY index i from 1 to n.
*  3. Divisibility condition: For gcd(i, a_i) = i to hold, a_i must be a 
*     multiple of i.
*  4. Range check: To ensure a_i stays within [l, r], we simply pick the 
*     smallest multiple of i that is >= l, calculated as ceil(l / i) * i 
*     (written in integer math as ((l + i - 1) / i) * i). If this smallest 
*     valid multiple exceeds r for any i, no solution exists ("NO").
*/


// * Time Complexity (TC): O(n)
// * Space Complexity (SC): O(n)
void solve() {
	ll n;
	cin >> n;
	ll l, r;
	cin >> l >> r;
	vl ans;

	// * Loop through each index from 1 to n
	for (int i = 1; i <= n; i++) {
		// * Calculate the smallest multiple of i that is >= l
		ll temp = ((l + i - 1) / i) * i;
		ans.push_back(temp); // * Add the calculated value to the result array

		// * If the calculated value exceeds r, no valid array can be formed
		if (temp > r) {
			cout << "NO" << endl;
			return;
		}

	}

	cout << "YES" << endl;
  PRINT_VEC(ans);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("Error.txt", "w", stderr);
#endif
	int t = 1;
	cin >> t;
	while (t--) {
		solve();
	}
}
