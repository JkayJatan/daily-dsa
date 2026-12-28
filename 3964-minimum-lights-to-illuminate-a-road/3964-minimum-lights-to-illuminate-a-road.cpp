class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v == 0) continue;

            int l = max(0, i - v);
            int r = min(n - 1, i + v);

            diff[l]++;
            if (r + 1 < n) diff[r + 1]--;
        }

        vector<int> vis(n, 0);
        int cur = 0;

        for (int i = 0; i < n; i++) {
            cur += diff[i];
            vis[i] = (cur > 0);
        }

        int ans = 0;

        for (int i = 0; i < n; ) {
            if (vis[i]) {
                i++;
                continue;
            }

            int j = i;
            while (j < n && !vis[j]) j++;

            int len = j - i;
            ans += (len + 2) / 3;

            i = j;
        }

        return ans;
    }
};