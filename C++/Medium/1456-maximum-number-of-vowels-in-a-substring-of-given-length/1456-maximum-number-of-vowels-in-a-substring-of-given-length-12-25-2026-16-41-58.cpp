class Solution {
public:
    int maxVowels(string s, int k) {
        auto isVowel = [](char c) { 
            return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'; 
        }; // a function to return true or false whether or not input c is a vowel 

        int curr = 0 ; 
        int best = 0; 

        for (int i=0; i<s.size(); i++) { 
            if (isVowel(s[i])) ++curr; 

            if (i >= k  && isVowel(s[i-k])) { 
                --curr; 
            }

            if (curr > best) best = curr; 
        }


        return best; 

    }
};