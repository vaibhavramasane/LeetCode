class Solution {
public:
    string removeDigit(string number, char digit) {
        int n = number.size(); 
        int index =-1;
        for(int i=0; i<n;i++){
            if(number[i]==digit){
                index = i;
                if(i<n-1 && digit <number[i+1]){
                    break;
                }

            }
        }
       number.erase(index, 1);
        return number;
    }
};