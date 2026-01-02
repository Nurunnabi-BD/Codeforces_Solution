#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Point {
    ll x, y, c;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<ll> xs(n), ys(n), cs(n);
        for (int i = 0; i < n; i++) cin >> xs[i];
        for (int i = 0; i < n; i++) cin >> ys[i];
        for (int i = 0; i < n; i++) cin >> cs[i];

        vector<Point> points(n);
        for (int i = 0; i < n; i++) {
            points[i] = {xs[i], ys[i], cs[i]};
        }

        // Find min and max x, y
        ll xmin = points[0].x, xmax = points[0].x;
        ll ymin = points[0].y, ymax = points[0].y;
        for (auto &p : points) {
            xmin = min(xmin, p.x);
            xmax = max(xmax, p.x);
            ymin = min(ymin, p.y);
            ymax = max(ymax, p.y);
        }

        // Find points on each boundary and their total cost
        ll cost_left = 0, cost_right = 0, cost_bottom = 0, cost_top = 0;

        vector<ll> left_points, right_points, bottom_points, top_points;

        for (auto &p : points) {
            if (p.x == xmin) cost_left += p.c;
            if (p.x == xmax) cost_right += p.c;
            if (p.y == ymin) cost_bottom += p.c;
            if (p.y == ymax) cost_top += p.c;
        }

        // For quick updates, sort points by x and y
        vector<ll> xs_sorted = xs;
        vector<ll> ys_sorted = ys;
        sort(xs_sorted.begin(), xs_sorted.end());
        sort(ys_sorted.begin(), ys_sorted.end());

        // Function to get new boundary after removal of left/right or bottom/top
        auto get_new_bound = [&](bool remove_left, bool remove_right, bool remove_bottom, bool remove_top) {
            // Copy xs_sorted, ys_sorted
            int left_idx = 0, right_idx = (int)xs_sorted.size()-1;
            int bottom_idx = 0, top_idx = (int)ys_sorted.size()-1;

            if (remove_left) left_idx++;
            if (remove_right) right_idx--;
            if (remove_bottom) bottom_idx++;
            if (remove_top) top_idx--;

            if (left_idx > right_idx || bottom_idx > top_idx)
                return pair<pair<ll,ll>, pair<ll,ll>>({-1,-1},{-1,-1}); // no points remain

            return pair<pair<ll,ll>, pair<ll,ll>>({xs_sorted[left_idx], xs_sorted[right_idx]}, {ys_sorted[bottom_idx], ys_sorted[top_idx]});
        };

        ll best_score = 0;

        // Enumerate all subsets of boundaries except removing all 4 (all points removed)
        for (int mask = 0; mask < 16; mask++) {
            // mask bits: 0-left,1-right,2-bottom,3-top
            bool rem_left = (mask & 1) > 0;
            bool rem_right = (mask & 2) > 0;
            bool rem_bottom = (mask & 4) > 0;
            bool rem_top = (mask & 8) > 0;

            // Skip if remove all points
            int remove_count = rem_left + rem_right + rem_bottom + rem_top;
            if (remove_count == 4) continue;

            // Calculate cost removed
            ll removed_cost = 0;
            if (rem_left) removed_cost += cost_left;
            if (rem_right) removed_cost += cost_right;
            if (rem_bottom) removed_cost += cost_bottom;
            if (rem_top) removed_cost += cost_top;

            // Get new bounding box of remaining points
            auto bounds = get_new_bound(rem_left, rem_right, rem_bottom, rem_top);
            if (bounds.first.first == -1) {
                // No points remain (skip)
                continue;
            }

            ll nx_min = bounds.first.first;
            ll nx_max = bounds.first.second;
            ll ny_min = bounds.second.first;
            ll ny_max = bounds.second.second;

            ll perimeter = 0;
            if (nx_min != nx_max || ny_min != ny_max) {
                perimeter = 2 * ((nx_max - nx_min) + (ny_max - ny_min));
            }

            ll score = removed_cost + perimeter;
            best_score = max(best_score, score);
        }

        cout << best_score << "\n";
    }

    return 0;
}
