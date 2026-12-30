class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        visited = [] ; a = []

        for element in arr :
            if element in visited :
                if element in a : a.remove(element)
            else :
                a.append(element)
                visited.append(element)

        if len(a) < k : return ""
        
        return a[k-1]