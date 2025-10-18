#include <bits/stdc++.h>
using namespace std;
struct Interval { int l, r, idx; };

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; if(!(cin >> T)) return 0;
    while (T--) {
        int n; cin >> n;
        vector<int> e(n+1);
        vector<Interval> intervals;
        for (int i = 1; i <= n; ++i) {
            cin >> e[i];
            if (e[i] > 0) {
                int l = max(1, i - (e[i] - 1));
                int r = min(n, i + (e[i] - 1));
                intervals.push_back({l, r, i});
            }
        }

        sort(intervals.begin(), intervals.end(), [](const Interval &a, const Interval &b){
            if (a.l != b.l) return a.l < b.l;
            return a.r > b.r;
        });

        priority_queue<pair<int,int>> pq;
        vector<int> ans;
        int pos = 1;
        int i = 0;
        bool impossible = false;

        while (pos <= n) {
            while (i < (int)intervals.size() && intervals[i].l <= pos) {
                pq.push({intervals[i].r, intervals[i].idx});
                ++i;
            }
            while (!pq.empty() && pq.top().second < pos) pq.pop();

            if (pq.empty()) { impossible = true; break; }

            auto top = pq.top(); pq.pop();
            ans.push_back(top.second);
            pos = top.first + 1;
        }

        if (impossible) {
            cout << -1 << '\n';
        } else {
            cout << ans.size() << '\n';
            for (int x : ans) cout << x << ' ';
            cout << '\n';
        }
    }
}
