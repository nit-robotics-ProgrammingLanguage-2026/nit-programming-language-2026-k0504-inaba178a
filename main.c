#include <stdio.h>

int main(void)
{
    int input;
    scanf("%d",&input);
    if (!(input < 0 || (input >= 10 && input < 12) || input >= 15))//0未満でも10以上かつ12未満でも15以上でもない数字
    {
        printf("OK"); //条件を満たせばOKが表示される
    }
    else;
    {
        printf("NG"); //条件を満たさなければNGが表示される
    }
    return 0;
    
}
