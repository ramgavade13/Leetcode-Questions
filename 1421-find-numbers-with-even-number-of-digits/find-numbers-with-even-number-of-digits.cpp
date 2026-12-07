class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n= nums.size();
        int count = 0;
        for(int num : nums){
            int sum = 0;
            while(num > 0){
                int digit = num % 10;
                sum += 1;
                num /= 10;
            
            }
            if(sum % 2 == 0) count++;
        }
        return count ;
    }
};