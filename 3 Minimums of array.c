#include<stdio.h>
#include<limits.h>
void main ()
{

    int min = INT_MAX;
    int secmin = INT_MAX;
    int thirdmin = INT_MAX;
    int a[] = {9,7,5,8,3,8,8,7,7,9,4,6,1,9,2,1,3,1};
    int n = sizeof(a)/sizeof(a[0]);
    
    for(int i=0;i<n;i++){
        if(a[i] < min )
        {    
            thirdmin = secmin;
            secmin = min;
            min = a[i];
        }
        else if(min < a[i] && a[i] < secmin)
        {
           thirdmin = secmin;
           secmin = a[i];
        }
        else if(secmin < a[i] && a[i] < thirdmin)
        { 
            thirdmin = a[i];
        }
    }
    printf("Minmum: %d\n",min);
    printf("Second Minmum: %d\n",secmin);
    printf("Third Minmum: %d",thirdmin);
}