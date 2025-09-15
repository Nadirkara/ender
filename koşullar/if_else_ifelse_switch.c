#include <stdio.h>
#include <stdlib.h>


int main()
{
    int score;
    printf("Enter a score");
    scanf("%d", &score);
    if (score==60) {
        printf("Congratulations you passed the exam\n");
        printf("your score:%d\n\n",score);
        } 
    printf("The program continues to run\n\n");
    return 0;

}