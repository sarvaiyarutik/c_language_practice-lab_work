

#include <stdio.h>

int main(){
    

    char letter[5] = {'r','u','t','i','k'};

    letter[1] = 'i';

    for (int  i = 0; i < 5; i++)
    {
        printf("%c",letter[i]);
    }
    


    return 0;
}