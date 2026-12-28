class Solution(object):
    def reverseWords(self, s):
        """
        :type s: str
        :rtype: str
        """
        word = s.split(' ')
        n = len(word)
        ans= ""
        for i in range(n-1):
            ans += word[i][::-1]
            ans+=" "
            print(word[i])
        ans += word[n-1][::-1]
        return ans
        