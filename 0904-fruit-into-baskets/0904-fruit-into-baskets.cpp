class Solution {
public:
   int totalFruit(vector<int>& fruits) {
    int l = 0, maxLen = 0;
    unordered_map<int, int> mp;

    for (int r = 0; r < fruits.size(); r++) {

        // Add current fruit
        mp[fruits[r]]++;

        // Shrink window if more than 2 distinct fruits
        while (mp.size() > 2) {
            mp[fruits[l]]--;

            if (mp[fruits[l]] == 0) {
                mp.erase(fruits[l]);
            }

            l++;
        }

        // Update maximum window length
        maxLen = max(maxLen, r - l + 1);
    }

    return maxLen;
}
};