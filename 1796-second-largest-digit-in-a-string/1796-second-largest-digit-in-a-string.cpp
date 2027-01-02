class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int secondLarge= -1;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int num=s[i]-'0';
                if(num>largest){
                    secondLarge=largest;
                    largest=num;
                }
                else if(num<largest && num>secondLarge) secondLarge=num;
            }
        }
        return secondLarge;
    }
};