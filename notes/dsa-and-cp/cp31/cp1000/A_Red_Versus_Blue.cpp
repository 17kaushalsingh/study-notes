#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cstring>
#include <cmath>
#include <climits>
#include <numeric>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <utility>
#include <iomanip>
#include <functional>
using namespace std;

#define int long long
#define endl "\n"
#define pb push_back
#define all(v) v.begin(), v.end()

const int mod = 1e9 + 7;
const int inf = 1e18;

void solve() {
    int n, r, b;
    cin >> n >> r >> b;

    string ans{""};

    int rCnt{r/(b+1)};
    int rem{r%(b+1)};

    string temp(rCnt, 'R');

    for (int i=0; i<b; i++) {
        ans += temp;
        if (rem > 0) {
            ans += 'R';
            rem--;
        }
        ans += 'B';
    }

    ans += temp;

    cout << ans << endl;
}

#undef int
int main() {
    // For floating point precision problems
    // cout << fixed << setprecision(10);

    int t = 1;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}