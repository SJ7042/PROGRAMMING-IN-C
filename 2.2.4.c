#include <stdio.h>

// Function to compare two strings
int compareStrings(char str1[], char str2[]) {
    // write your code here
    int i;
	while(str1[i] != '\0' && str2[i] != '\0'&&str1[i]==str2[i])
		{
			i++;
		}
    return str1[i]-str2[i];
}

// Function to find the longer string
void findLongerString(char str1[], char str2[]) {
    // write your code here
    int len1 = 0, len2 = 0;

	while(str1[len1] != '\0'){
		len1++;
	}
	while(str2[len2] != '\0'){
		len2++;
	}
	if(len1 >len2){
		printf("Longer string: %s\n",str1);
	}else if(len2 > len1){
		printf("Longer string: %s\n",str2);
	}else{
		printf("Strings have equal length\n");
	}
    
}

// Function to concatenate two strings
void concatenateStrings(char str1[], char str2[], char result[]) {
    // write your code here
    int i=0,j=0;
	while(str1[i] != '\0')
		{
			result[i] =str1[i];
			i++;
		}
	while(str2[j] != '\0')
		{
			result[i]=str2[j];
			i++;
			j++;
		}
	result[i]='\0';\
}
void reversestring (char str[]){
	int length=0;
	while (str[length] != '\0'){
		length++;
	}
	int start=0;
	int end=length-1;
	char temp;
	while(start<end){
		temp=str[start];
		
	str[start]=str[end];
	str[end]=temp;
	start++;
	end--;
}
	
    
}

// Function to find occurrence of substring in the main string
int findSubstring(char mainStr[], char subStr[]) {
    // write your code here
