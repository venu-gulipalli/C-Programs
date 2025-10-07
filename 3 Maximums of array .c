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
        if(a[i] > max )
        {    
            third_max = sec_max;
            sec_max = max;
            max = a[i];
        }
        else if(max > a[i] && a[i] > sec_max)
        {
           third_max = sec_max;
           sec_max = a[i];
        }
        else if(sec_max > a[i] && a[i] > third_max)
        { 
            third_max = a[i];
        }
    }
    printf("Maximum: %d\n",max);
    printf("Second Maximum: %d\n",sec_max);
    printf("Third Maximum : %d",third_max);
}
