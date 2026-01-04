#include<stdio.h>
int main()
{
    int n;
    printf("enter your number :");
    scanf("%d",&n);
    
    if(n%3==0&&n%7==0)
    {
        printf("your number is multiple of 3 and 7");
    }
    else 
    {
        printf("your number is not multiple of 3 and 7 .");
    }
        
    return 0;
}