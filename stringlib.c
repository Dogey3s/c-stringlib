#include<stdio.h>
#include <stdlib.h>
#include "stringlib.h"

size_t my_strlen(const char *string) {
    int length = 0;
    while(*(string++)){  //while(*string){ lenght++; string++}
        length++;
    }
    return length;
}


void my_strcpy(char *dest,char *src) {
    while(*src){
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
}


char* my_strcat(char *string1, char *string2) {
    char *temp = (char*)realloc(string1,my_strlen(string1)+my_strlen(string2)+1); 
    char *temp1 = temp;  //string1 pointer is cooked as soon is realloc is called as the pointer to the starting address is cooked we can't access the data also
 
    if(temp==NULL){
        printf("\nMemory allocation Failure");  //if reallocating fails then we are 
        exit(1);
    }

    while(*temp!='\0'){
        temp++;
    }
    

    while(*string2!='\0'){
        *temp = *string2;
        temp++;
        string2++;
    }
    *temp='\0';

    temp = temp1;


    return temp;
}

void my_strtok(char *string, const char *delim) {
    char **array = (char**)malloc(sizeof(char*)*30);
    char **start = array;
    char **temp = array;
    *array++ = string;
    const char *orig_delim = delim;

    while(*string){
        while(*string!=*delim&&*string){
            delim++;
            if(*delim=='\0'){
                delim = orig_delim;
                string++;
            }
        }
        if(*string==*delim){
            *string = '\0';
            *array++ = ++string;
        }
    }
    *array = NULL;
    while (*temp){        
        char *str = *temp; 
        while (*str != '\0'){
            printf("%c", *str);
            str++;
        }
    printf("\n");
    temp++;
    }
    free(start);
}
