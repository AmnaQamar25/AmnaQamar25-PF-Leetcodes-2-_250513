#include <stdio.h>
#include <string.h>

void reverseString(char* str){
    int i= 0,j= strlen(str) - 1;
	char temp;
    while (i<j) {
    	temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++,j--;
    }
}

int main() {
	
    char str[100];
    printf("Enter a string: ");
    scanf("%[^\n]",str);
    reverseString(str); 
    printf("%s\n", str);   
 
    return 0;
}
