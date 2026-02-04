#include<stdio.h>
int main(){
    char str1[100], str2[100];
    int count[256] = {0};
    int i;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    // If lengths are different, they cannot be anagrams
    for(i = 0; str1[i] != '\0'; i++) {
        count[(unsigned char)str1[i]]++;
    }
    for(i = 0; str2[i] != '\0'; i++) {
        count[(unsigned char)str2[i]]--;
    }

    for(i = 0; i < 256; i++) {
        if(count[i] != 0) {
            printf("Not Anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");
    return 0;
}