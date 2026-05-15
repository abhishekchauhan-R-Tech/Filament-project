//develop a program that check whether given string is a palindrome or not....

#include<stdio.h>
void main(){

    char str[100],rev[100];
    int length=0;
    int i,j=0;
    int palindrome = 1;
     
    //we store some string value in str..
    printf("Enter the string :- ");
    scanf("%s",&str);

    //find the length
    for(int i=0; str[i]!= '\0'; i++){

        length++;
    }
    
    //store value of str[i] into rev[i]
    for(int i = length -1 ; i>=0; i--){

        rev[j] = str[i];   
        j++;
      
    }

    rev[j]='\0';
    
       //here, we print reverse value. 
       printf("Reverse string[%d] =  %s\n",j, rev);

       //checking
       for(int i=0; str[i]!='\0'; i++){

        if(str[i] != rev[i]){
          palindrome = 0;

        }
       }

       if(palindrome == 1){
            printf("The given string is a palindrome..");

       }
       else{
            printf("The given string is not palindrome..");
        
       }

    

}