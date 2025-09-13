#include <stdio.h>
#include <stdlib.h>

int main()
{
    float pressure,constantR;
    int numberOfMoles,volum,heat;
    constantR=0.82;
    printf("kabin hacmi giriniz:");
    scanf("%d",&volum);
    printf("kabdaki mol sayisini giriniz:");
    scanf("%d",&numberOfMoles);
    printf("ortam sicakliğini giriniz:");
    scanf("%d",&heat);
    pressure=(numberOfMoles*constantR*heat)/volum;
    printf("basinç değeri:%.2f\n\n\n",pressure);

    return 0;
}
