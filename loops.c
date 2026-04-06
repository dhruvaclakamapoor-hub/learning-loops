/*#include <stdio.h>

int main(void)
{
    int n,i;

    printf("Enter the number:");
    scanf("%d",&n);

    for (i=1; i <= 10; i++){
        printf("%d x %d = %d\n",n,i,n*i);
    }
    return 0;
}

#include <stdio.h>

int main(void)
{
    int n,i;

    printf("Enter the number:");
    scanf("%d", &n);

    for ( i = 1; i <= n; i++)
    {
        printf("%d",i);
    }
    
    return 0;
}

#include <stdio.h>

int main(void)
{
    int n,i,sum = 0;

    printf("Enter n:");
    scanf("%d",&n);

    for ( i = 1; i <= n; i++)
    {
       sum += i;
    }
    printf("sum=%d",sum);
    
    return 0;
}

#include <stdio.h>

int main(void)
{
    int i;

    for ( i = 1; i <=20; i++)
    {
        if(i % 2==0)
        printf("%d is a even number\n",i);

        else
        printf("%d is a odd number\n",i);
    }
    
    return 0;
}

#include <stdio.h>

int main(void)
{
    int n,i, flag = 0;
    printf("Enter the number:");
    scanf("%d",&n);

    for ( i = 2; i <=n/2; i++)
    {
        if (n%i==0)
        {
           flag=1;
           break;
        }
        
    }
    if(flag==0)
    printf("Prime");
    else
    printf("Not Prime");
    
    return 0;
}

#include <stdio.h>

int main(void)
{
    int n,i;

    for ( i = 1; i <=6; i++)
    {
        for ( n = 1; n <=i; n++)
        {
           printf("*");
        }
        printf("\n");
        
    }
    
    return 0;
}*/
