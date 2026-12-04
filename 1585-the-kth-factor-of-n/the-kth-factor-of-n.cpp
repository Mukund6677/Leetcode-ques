class Solution {
public:
    int kthFactor(int n, int k) {
        vector<int> fac;
        for(int i = 1; i <= n /i; i++){
            if(n % i == 0){
                fac.push_back(i);
                if(i != n / i){
                    fac.push_back(n/i);
                }
            }
        }
        sort(fac.begin(), fac.end());
        if(fac.size() < k){
            return -1;
        }else{
            return fac[k-1];
        }
    }
};