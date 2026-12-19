/*
 * AB Balance
 *
 * https://codeforces.com/problemset/problem/1606/A
*/

// ! Observation

/*
* Ensure the first and last characters are identical.

* When the counts are same of ABs and BAs both first and last characters must be identical.
* Eg: s = aabbbabaa
* here AB = 2, BA = 2

* When the first and last characters are not identical 
* Eg: s = abbaab
* here AB = 2, BA = 1
* Here string starts with AB then BA is there and once again AB is there but it missed another BA for balancing it.
* That why the first and last characters are not identical, else if it was perfectly balanced then
* first and last characters will be identical.
*/

#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;

// * TC = O(100)
// * SC = O(100) (Input string)
int main(void) {
  // Optimize standard I/O operations for competitive programming
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    string s;
    cin >> s;
    
    int n = s.length();
    if (s[0] != s[n - 1]) {
      if (s[0] == 'a')
        s[0] = 'b';
      else 
        s[0] = 'a';
    }
    cout << s << "\n";
  }
  return 0;
}


// * Run the code
// * g++ --std=c++20 20-AB-balance.cpp -o output && ./output

// * testcases
/*
4
b
aabbbabaa
abbb
abbaab

*/

// * Output
/*
b
aabbbabaa
bbbb
abbaaa
*/