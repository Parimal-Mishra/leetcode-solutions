class Solution:
    def replaceDigits(self, s: str) -> str:
        final=""
        for i in range(0,len(s)):
            if(i%2==0):
                final+=s[i]
            else:
                prev=ord(s[i-1])
                curr=chr(prev+int(s[i]))
                final+=curr
        return final