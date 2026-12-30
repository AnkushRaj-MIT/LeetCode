class Solution {
public:
    long long ans = 0;
    void merge(vector<long long>& prefix, int low, int mid, int high,int lower, int upper) {
        int left = mid + 1;
        int right = mid + 1;
        for (int i = low; i <= mid; i++) {
            while (left <= high && prefix[left] - prefix[i] < lower) {
                left++;
            }
            while (right <= high && prefix[right] - prefix[i] <= upper) {
                right++;
            }
            ans += right - left;
        }
        int i = low, j = mid + 1;
        vector<long long> temp;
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
    void mergeSort(vector<long long>& prefix, int low, int high, int lower, int upper) {
        if (low >= high) return;
        int mid = low + (high - low) / 2;
        mergeSort(prefix, low, mid, lower, upper);
        mergeSort(prefix, mid + 1, high, lower, upper);
        merge(prefix, low, mid, high, lower, upper);
    }
    int countRangeSum(vector<int>& nums, int lower, int upper) {
        int n = nums.size();
        vector<long long> prefix(n + 1, 0);
        for (int i = 0; i < n; i++)
            prefix[i + 1] = prefix[i] + nums[i];
        ans = 0;
        mergeSort(prefix, 0, n, lower, upper);
        return static_cast<int>(ans);
    }
};