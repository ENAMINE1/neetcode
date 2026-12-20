class Solution:
    def calculateScore(self, word: str, chars: str, limits: list[int]) -> int:
        n = len(chars)
        ans = 0
        mp = Counter(word)

        for i in range (n):
            if mp[chars[i]] >= limits[i]:
                ans += limits[i]
            else :
                ans += mp[chars[i]]

        return ans
        