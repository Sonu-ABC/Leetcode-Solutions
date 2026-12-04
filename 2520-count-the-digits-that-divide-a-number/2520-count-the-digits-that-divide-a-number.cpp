class Solution {
public:
    int countDigits(int num) {
        int n=0;
        int oriN=num;
        while(num>0){
            int r=num%10;
            if(oriN%r==0)n++;
            num=num/10;
        }
        
        return n;
    }
};