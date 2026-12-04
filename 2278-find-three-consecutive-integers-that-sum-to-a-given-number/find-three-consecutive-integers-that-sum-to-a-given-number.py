class Solution:
    def sumOfThree(self, num: int) -> list[int]:
        a=0
        lst=[]
        if num%3==0:
         a=num//3
         return([a-1,a,a+1])
        else:
         return[]

        