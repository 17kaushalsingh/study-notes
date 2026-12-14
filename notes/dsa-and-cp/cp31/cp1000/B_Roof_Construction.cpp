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
    int n; cin >> n;

    vector<int> ans;

    // n--;
    int msb = log2(n-1);
    int ub = pow(2, msb);

    for (int i=ub-1; i>=0; i--) {
        ans.pb(i);
    }

    for (int i=ub; i<n; i++) {
        ans.pb(i);
    }

    // cout << (ans.size() == n);
    // cout << endl;

    for (int x : ans) {
        cout << x << " ";
    }
    cout << endl;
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