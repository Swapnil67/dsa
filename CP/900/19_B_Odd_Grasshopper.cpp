/*
 * Odd Grasshopper
 * 
 * https://codeforces.com/problemset/problem/1607/B
*/

// ! Observation
/*
* jumps -  0 1  2 3 4  5  6 7 8  9 10 11 12 13 14 15 16 17 18 19 20
* pos   -  0 -1 1 4 0 -5  1 8 0 -9 1  12 0 -13 1  16 0 -17 1  20 0

* We can make following observations
* j % 4 == 0, pos = 0
* j % 4 == 1, pos = -n
* j % 4 == 2, pos = 1
* j % 4 == 3, pos = n + 1

* The above assumptions will only work if frog starts from postion 0.
* but in problem we are given a x0 postion at which frog starts.

* So if x0 is even we can say that our above assumptions are still valid its just that 
* our final position is shifted by x0.
* final answer = x0 + answer

* Now if x0 is odd
* 
* final answer = x0 - answer
*/

#include <vector>
#include <iostream>

using namespace std;
typedef long long ll;

// * Parity & Modulo
// * TC = O(t)
// * SC = O(1)
int main(void) {
  // Optimize standard I/O operations for competitive programming
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    ll start, jumps;
    cin >> start >> jumps;
    
    ll final_pos;
    if (jumps % 4 == 0) {
      final_pos = 0;
    } else if (jumps % 4 == 1) {
      final_pos = -jumps;
    } else if (jumps % 4 == 2) {
      final_pos = 1;
    } else if (jumps % 4 == 3) {
      final_pos = jumps + 1;
    }
    
    if (start & 1) { // * odd
      final_pos = start - final_pos;
    } else {
      final_pos = start + final_pos;
    }
    
    cout << final_pos << "\n";
  }
  return 0;
}

// * Run the code
// * g++ --std=c++20 19_B_Odd_Grasshopper.cpp -o output && ./output

// * testcases
/*
9
0 1
0 2
10 10
10 99
177 13
10000000000 987654321
-433494437 87178291199
1 0
-1 1

*/

// * Output
/*
-1
1
11
110
190
9012345679
-87611785637
1
0
*/