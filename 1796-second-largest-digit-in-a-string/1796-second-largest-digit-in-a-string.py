class Solution:
    def secondHighest(self, s: str) -> int:
        largest = -1 
        second_largest = -1 
        for ch in s :
            if ch.isdigit() :
                if int(ch) > largest : 
                    second_largest = largest 
                    largest = int(ch) 
                elif int(ch) < largest and int(ch) > second_largest :
                    second_largest = int(ch) 
        
        return second_largest 
