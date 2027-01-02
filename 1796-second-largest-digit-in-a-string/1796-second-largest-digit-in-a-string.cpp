class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, secondLargest = -1;

        for(int i = 0; i < s.size(); i++){

            // check if current character is a digit
            if(isdigit(s[i])){

                int digit = s[i] - '0';

                if(digit > largest){
                    secondLargest = largest;
                    largest = digit;
                }
                else if(digit < largest && digit > secondLargest){
                    secondLargest = digit;
                }
            }
        }

        return secondLargest;
    }
};