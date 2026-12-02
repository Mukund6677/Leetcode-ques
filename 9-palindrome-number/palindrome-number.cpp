class Solution {
public:
    bool isPalindrome(int x) {
        long long rev = 0;
        int orignal = x;
        while(x > 0){
            rev = rev * 10 + (x % 10);
            x /= 10;
        }
        if(rev == orignal){
            return true;
        }else{
            return false;
        }
    }
};