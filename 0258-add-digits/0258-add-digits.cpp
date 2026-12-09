class Solution {
public:
    int addDigits(int num) {
        int sum = 0;

        while(sum < 10){
            while(num != 0){
                sum += num%10;
                num = num/10;
            }

            if(sum > 9){
                num = sum;
                sum = 0;
            }
            else{
                break;
            }
        }

        return sum;
    }
};