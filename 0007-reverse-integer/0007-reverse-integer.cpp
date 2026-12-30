class Solution {
public:
    int reverse(int x) {
        int rem=0;
        int result=0;
        for(int temp=x;temp!=0;temp/=10){
            rem=temp%10;
            
        
        if(result> INT_MAX/10|| (result== INT_MAX && rem>7 )|| result< INT_MIN/10 || (result==INT_MIN && rem<-8)){
            return 0;
            }
            result = (result*10) + rem;
        }
        return result;
    }
};