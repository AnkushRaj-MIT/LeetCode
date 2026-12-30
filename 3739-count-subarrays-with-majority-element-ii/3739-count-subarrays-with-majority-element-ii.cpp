class Solution {
public:
    long long count = 0;
    void mergeSort(vector<int>& prefix, int low, int high) {
        if (low >= high) return;
        int mid = low + (high - low) / 2;
        mergeSort(prefix, low, mid);
        mergeSort(prefix, mid + 1, high);
        // Count pairs with prefix[i] < prefix[j]
        // where i is in the left half and j is in the right half.
        int j = mid + 1;
        for (int i = low; i <= mid; i++) {
            while (j <= high && prefix[j] <= prefix[i]) j++;
            count += high - j + 1;
        }
        // Merge the sorted halves.
        vector<int> temp;
        int i = low;
        j = mid + 1;
        while (i <= mid && j <= high) {
            if (prefix[i] <= prefix[j])
                temp.push_back(prefix[i++]);
            else
                temp.push_back(prefix[j++]);
        }
        while (i <= mid) temp.push_back(prefix[i++]);
        while (j <= high) temp.push_back(prefix[j++]);
        for (int k = low; k <= high; k++)
            prefix[k] = temp[k - low];
    }

    long long countMajoritySubarrays(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int score = (nums[i] == target) ? 1 : -1;
            prefix[i + 1] = prefix[i] + score;
        }
        count = 0;
        mergeSort(prefix, 0, n);
        return count;
    }
};