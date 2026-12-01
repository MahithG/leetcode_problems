class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);
        vector<int> freeCount(n + 1, 0);

        int minPrice = INT_MAX;

        // Step 1: Count frequency of each factor
        for (auto &it : items) {
            freq[it[0]]++;
            minPrice = min(minPrice, it[1]);
        }

        // Step 2: Calculate free items for each factor
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                freeCount[i] += freq[j];
            }

            freeCount[i]--;
        }

        // Step 3: Sort items by price
        sort(items.begin(), items.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        long long ans = 0;

        // Step 4: Buy items that give double benefit
        for (auto &it : items) {
            int factor = it[0];
            int price = it[1];

            if (price >= 2LL * minPrice)
                break;

            long long take = min(
                (long long)freeCount[factor],
                (long long)budget / price
            );

            budget -= take * price;
            ans += take * 2;
        }

        // Step 5: Spend remaining budget on cheapest item
        ans += budget / minPrice;

        return ans;
    }
};