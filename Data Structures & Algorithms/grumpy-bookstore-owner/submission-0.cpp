class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int l = 0;
        int r = minutes - 1;
        int max_sum = 0;
        int curr_sum = 0;

        vector<int> curr_sums;

        while (r < customers.size()) {
            curr_sum = 0;

            for (int i = l; i <= r; i++) {
                if (grumpy[i] == 1) {
                    curr_sum += customers[i];
                }
            }

            curr_sums.push_back(curr_sum);
            max_sum = max(curr_sum, max_sum);

            l++;
            r++;
        }

        auto max_it = max_element(curr_sums.begin(), curr_sums.end());
        int max_l = distance(curr_sums.begin(), max_it);

        int ans = 0;

        for (int i = 0; i < customers.size(); i++) {
            if (grumpy[i] == 0 || (i >= max_l && i < max_l + minutes)) {
                ans += customers[i];
            }
        }

        return ans;
    }
};