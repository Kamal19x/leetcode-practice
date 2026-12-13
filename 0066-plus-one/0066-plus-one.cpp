class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
        for (int i=n-1; i>=0 ; i--){
            //IF digit is less than 9 , then add one 
            if (digits[i]<9){
                digits[i]++;
                return digits;
            }
            // if digit is 9 , then make it zero
            digits[i]=0;
        }

        // add one in the begin , (i.e) all was 9 ,became zero now 
        digits.insert(digits.begin(),1);
        return digits;

    }
};