class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i]) {
                int l = max(0, i - lights[i]), r = min(n - 1, i + lights[i]);

                diff[l]++;

                if(r + 1 < n)
                    diff[r + 1]--;
            }
        }

        for(int i = 1; i < n; i++)
            diff[i] += diff[i - 1];

        int res = 0;

        for(int i = 0; i < n; i++) {
            if(diff[i] == 0) {
                res++;
                i += 2;
            }
        }

        return res;
    }
};