#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfPairs(vector<vector<int>>& points) {
        int n = points.size();
        // sort by x ascending, if tie then y descending
        sort(points.begin(), points.end(), [](const vector<int>& a, const vector<int>& b){
            if (a[0] == b[0]) return a[1] > b[1];
            return a[0] < b[0];
        });

        long long ans = 0;
        for (int i = 0; i < n; ++i) {
            // maxY = maximum y among points between i and current j-1 that are <= points[i].y
            long long maxY = LLONG_MIN;
            long long yi = points[i][1];
            for (int j = i + 1; j < n; ++j) {
                long long yj = points[j][1];
                if (yj <= yi) {
                    // if no point between i and j had y in [yj, yi], then yj > maxY
                    if (yj > maxY) ans++;
                    // update maxY with this point (only relevant if yj <= yi)
                    if (yj > maxY) maxY = yj;
                }
            }
        }
        return (int)ans;
    }
};
