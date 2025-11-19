#include <stdio.h>
void findMax(int a[], int n)
 {
    int i, max;
    max = a[0];   
    for(i = 1; i < n; i++) 
    {
        if(a[i] > max) 
        {
            max = a[i];
        }
    }
    printf("Maximum number is %d\n", max);
 }
int main()
 {
    int a[100], n, i;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) 
    {
        scanf("%d", &a[i]);
    }
    findMax(a, n);  
    
    return 0;
}