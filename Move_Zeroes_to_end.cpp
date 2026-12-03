class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int ptr0 ;
        for(int i=0 ; i<nums.size() ; i++)
        {
            if(nums[i] == 0)
            {
                ptr0 = i;
                for(int j= i+1 ; j<nums.size() ; j++)
                {
                    if(nums[j] != 0)//nums[j] is a number
                    {
                        int temp = nums[j];
                        nums[j] = nums[ptr0];
                        nums[ptr0] = temp;
                        ptr0 = j;//new index of 0 moved to right way
                    }
                }
            } 
            
        }
    }
};
