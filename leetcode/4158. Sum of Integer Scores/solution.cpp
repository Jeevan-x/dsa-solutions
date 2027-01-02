class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int n = nums.size();

        int tot = 0;

        for(int num : nums) {
            int freq[10] = {0};

            while(num > 0) {
                int dig = num % 10;
                freq[dig]++;
                num /= 10;
            }

            for(int i=0; i<10; i++) {
                if( freq[i] >= 2) {
                    tot += i * freq[i];
                }
            }
        }
        return tot;
    }
};