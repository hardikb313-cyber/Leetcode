 int isPalindrome(int x) {
    int temp, rem;
    long long result = 0;
    temp = x;
if(x<0) return 0;
    while (temp != 0) {
        rem = temp % 10;
        result = result * 10 + rem;
        temp /= 10;
    }
if(x==result) return 1;
else return 0;
    
}
