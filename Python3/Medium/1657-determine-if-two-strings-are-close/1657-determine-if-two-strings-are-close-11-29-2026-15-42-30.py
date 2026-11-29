from collections import Counter 

class Solution:
    def closeStrings(self, word1: str, word2: str) -> bool:

        if len(word1) != len(word2): 
            return False 
        
        c1, c2 = Counter(word1), Counter(word2) # counts how many times each item appears and gives you the result as a dictionary of item: count

        if set(c1) != set(c2): 
            return False
        
        return sorted(c1.values()) == sorted(c2.values())