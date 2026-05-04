#include<stdio.h>

int main(void){
    char str[6] = "Hello"; /*it automatically adds a null terminator*/
    char str2[] = "World"; /*it automatically adds a null terminator*/
    printf("%s %s\n", str, str2);
    int n=strlen(str); /*strlen() returns the length of the string without the null terminator*/
    printf("Length of str: %d\n", n);
    strcat(str, str2); /*strcat() concatenates str2 to the end of str*/
    printf("After concatenation: %s\n", str);
    strcpy(str, str2); /*strcpy() copies the contents of str2 into str*/
    printf("After copying str2 into str: %s\n", str);
    strlwr(str); /*strlwr() converts all characters in str to lowercase*/
    printf("After converting to lowercase: %s\n", str);
    strupr(str); /*strupr() converts all characters in str to uppercase*/
    printf("After converting to uppercase: %s\n", str);
    strstr(str, "L"); /*strstr() returns a pointer to the first occurrence of "L" in str*/
    printf("After searching for 'LO' in str: %s\n", strstr(str, "L"));

}