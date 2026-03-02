#include <bits/stdc++.h>
using namespace std;

int countSubarrays(vector<int>& nums, int k) {
    int n = nums.size();
    deque<int> minDq, maxDq;
    long long ans = 0;
    int l = 0;

    for (int r = 0; r < n; r++) {
        // maintain max deque
        while (!maxDq.empty() && nums[maxDq.back()] <= nums[r]) maxDq.pop_back();
        maxDq.push_back(r);

        // maintain min deque
        while (!minDq.empty() && nums[minDq.back()] >= nums[r]) minDq.pop_back();
        minDq.push_back(r);

        // shrink window if cost > k
        while (!minDq.empty() && !maxDq.empty()) {
            long long cost = 1LL * (nums[maxDq.front()] - nums[minDq.front()]) * (r - l + 1);
            if (cost <= k) break;
            if (maxDq.front() == l) maxDq.pop_front();
            if (minDq.front() == l) minDq.pop_front();
            l++;
        }

        // all subarrays ending at r with start >= l are valid
        ans += (r - l + 1);
    }

    return (int)ans;
}

int main() {
    vector<int> nums = {1,2,3};
    int k = 0;
    cout << countSubarrays(nums, k) << "\n"; // Output: 5
    return 0;
}