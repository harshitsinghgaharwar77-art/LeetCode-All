
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        // Difference array to track illuminated positions
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int addedBulbs = 0;
        int currentCoverage = 0;

        for (int i = 0; i < n; i++) {
            currentCoverage += diff[i];

            // Position i is not illuminated
            if (currentCoverage == 0) {
                addedBulbs++;

                // Place a new bulb at i + 1
                int pos = min(i + 1, n - 1);

                int left = max(0, pos - 1);
                int right = min(n - 1, pos + 1);

                // Update difference array
                diff[left]++;
                diff[right + 1]--;

                // Newly installed bulb illuminates position i
                currentCoverage++;
            }
        }

        return addedBulbs;
    }
};
