class Solution {
public:
    bool checkPerfectNumber(int num) {
    int n=num;
    int sum=0;
    if (n<0)
    return false;
    for (int i = 1 ; i<num ;i++)
      { 
        if (n%i==0)
      {
         sum=sum+i;
      }
     }
    if (sum==n)
     {
        return true;
     } else 
        return false;
}
};