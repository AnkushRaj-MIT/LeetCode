class Solution {
public:
    int GCD(int a,int b){
        if(b>a) return gcd(b,a);
        while(b!=0){
            int temp=b;
            b=a%b;
            a=temp;

        }
        return a;
    }
    int subarrayGCD(vector<int>& nums, int k) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++){
            int gcd=nums[i];
            for(int j=i;j<n;j++){
                gcd=GCD(gcd,nums[j]);
                if(gcd==k) count++;
            }
        }
        return count;
    }
};