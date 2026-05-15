#include <stdio.h>
void main()
{
    //String for store array..
    char fre[100];

    //here, all the program variable
    int i, j, count;
    
    //take input from the user..
    printf("Enter the string :-  ");
    scanf("%s", &fre);

    printf("\nFrequency of each letter:- \n");

    // String ki length nikalne ke liye variable
    int len = 0;

    //this is our outter loop
    for (i = 0; fre[i] != '\0'; i++)
    {
        len++;
    }


    for(int i=65; i<=90; i++){

         int count = 0;

         for(int j=0; j<len; j++){

            if(fre[j]==i || fre[j]==(i+32)){
                count++;
            }

        }

        //if Frequency of alphabet is 0 then don't show it...
         if(count > 0){
               printf("\n %c = %d",i,count);
         }

    }

   
}