class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        int res = 0;

        for(int i=0; i<n; i++) {
            long long sum = 0;
            unordered_set<int> st;

            for(int j=i; j<n; j++) {
                sum += nums[j];

                st.insert(nums[j]);

                int len = j - i + 1;

                if(sum % len == 0) {
                    long long ave = sum / len;

                    if(st.find(ave) == st.end()) {
                        res = max(res, len);
                    }
                }
            }
        }

        return res;
    }
};