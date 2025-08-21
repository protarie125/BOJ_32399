#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

string S;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> S;

  if (S[0] == '(') {
    if (S[1] == '1') {
      cout << 0;
      return 0;
    }

    cout << 1;
    return 0;
  }

  if (S[0] == '1') {
    cout << 1;
    return 0;
  }

  if (S[1] == '(') {
    cout << 1;
    return 0;
  }

  cout << 2;

  return 0;
}
