#include<stdio.h>
#include<limits.h>
void main ()
{

    int max = INT_MIN;
    int sec_max = INT_MIN;
    int third_max = INT_MIN;
    int a[] = {9,7,5,8,3,8,8,7,7,9,4,6,1,9,2,1,3,1};
    int n = sizeof(a)/sizeof(a[0]);
    
    for(int i=0;i<n;i++){
        if(a[i] > Max )
        {    
            ThirdMax = SecMax;
            SecMax = Max;
            Max = a[i];
        }
        else if(Max > a[i] && a[i] > SecMax)
        {
           ThirdMax = SecMax;
           SecMax = a[i];
        }
        else if(SecMax > a[i] && a[i] > ThirdMax)
        { 
            ThirdMax = a[i];
        }
    }
    printf("Maximum: %d\n",Max);
    printf("Second Maximum: %d\n",SecMax);
    printf("Third Maximum : %d",ThirdMax);
}
