
#include <stdio.h>

int main() {
    // Write C code here
    int a[100],n,t,i;
    int *p;
    printf("Enter The size of array:-");
    scanf("%d",&n);
    printf("Enter The array Elemnets:-");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&a[i]);
       // t=a[i]*a[i];
    }
    p=a;
printf("\n arry elemets");
for(i=0;i<=n;i++)
    {
        printf("%d ", (*(p + i)) * (*(p + i)));
    }

    return 0;
}

