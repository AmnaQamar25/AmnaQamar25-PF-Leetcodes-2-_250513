#include <stdio.h>

int main() {
	
    int n,i,pos=0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int array[n];
    for(i=0;i<n;i++) {
        printf("Enter %d element: ",i+1);
        scanf("%d",&array[i]);
    }
    printf("Input: ");
    for(i=0;i<n;i++){
        printf("%d ",array[i]);
    }
    for(i=0;i<n;i++) {
        if(array[i] != 0) {
            array[pos++]=array[i];
        }
    }
    while(pos<n) {
        array[pos++]=0;
    }
    printf("\nOutput: ");
    for(i=0;i<n;i++) {
        printf("%d ",array[i]);
    }

    return 0;
}

