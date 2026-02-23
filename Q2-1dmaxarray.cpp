
#include <stdio.h>

int main() {
    // Write C code here
    int a[100];
    int max,i,n;
    printf("\n Enter The arry size:-");
    scanf("%d",&n);
    printf("\n Enter the array elemets:-");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=0;i<n;i++){
    
             if(a[i]>max)
             max=a[i];
         }
        
        // if(a[i]<0)
         printf("\n max is %d,",max);
//    printf("Try programiz.pro");

    return 0;
}
