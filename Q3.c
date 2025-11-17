int removeDuplicates(int* nums, int n) {
    if (n == 0) return 0;

    int k=1,i;
    for (i=1;i<n;i++) {
        if (nums[i] != nums[i - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main() {
	
	int n,k,i,j,temp;
	printf("Enter the number of elements: ");
	scanf("%d",&n);
    int nums[n];
    for(i=0;i<n;i++){
    	printf("Enter %d element: ",i+1);
    	scanf("%d",&nums[i]);
	}
	for(i=0;i<n-1;i++){
 		for(j=i+1;j<n;j++){
 			if(nums[i]>nums[j]){
 				temp=nums[i];
 				nums[i]=nums[j];
 				nums[j]=temp;
			 }
		 }
	}
	printf("\nSorted array : ");
	for (i=0;i<n;i++) {
        printf("%d ",nums[i]);
    }

    k = removeDuplicates(nums,n);
    printf("\nk = %d\nArray after removing duplicates:\n",k);
    for (i=0;i<k;i++) {
        printf("%d ",nums[i]);
    }

    return 0;
}

