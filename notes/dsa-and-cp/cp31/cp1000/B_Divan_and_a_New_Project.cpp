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
    vector<pair<int, int>> a;
    for (int i=1; i<=n; i++) {
        int visit; cin >> visit;
        a.push_back({visit, i});
    }

    sort(a.rbegin(), a.rend());

    int cost = 0;
    int dst = 1;
    vector<int> placemenets(n+1, 0);
    for (pair<int, int> p : a) {
        cost += 2 * p.first * abs(dst);
        placemenets[p.second] = dst;

        if (dst > 0) {
            dst = -dst;
        } else {
            dst = -dst+1;
        }
    }

    cout << cost << endl;
    for (int &place : placemenets) {
        cout << place << " ";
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