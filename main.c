#include <stdio.h>
#include <stdlib.h>

int main(){

    //Experimenting with Arrays and for loops
    int scores[] = {12,25,8};
    //printf("%d\n", scores[2]);
    int ages[] = {18, 21, 19, 20};
 
    for(int i = 0; i < 4; i++){
//        printf("%d\n", ages[i]);
    }
    //prints 12,25,8

    //int numbers [] = {4,7,2};
    //int total = 0;
    //for(int i = 0; i < 3; i++){
      //  total = total + numbers[i];
        //printf("%d\n", total);
    //}

    int prices[] = {3,5,6};
    int sum = 0;

    for(int i = 0; i < 3; i++){
        sum = sum + prices[i];
        
    }
printf("%d\n", sum);
       return 0;

}