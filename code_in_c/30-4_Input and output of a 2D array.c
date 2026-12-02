#include <stdio.h>
int main()
{
    int arr[3][5] = { 0 };
    //输入
    int i = 0;
    for (i = 0; i < 3; i++) //行下标
    {
        int j = 0;
        for (j = 0; j < 5; j++) //列下标
        {
            scanf("%d", &arr[i][j]);
        }
    }

    //输出值
    for (i = 0; i < 3; i++) //行下标
    {
        int j = 0;
        for (j = 0; j < 5; j++) //列下标
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n"); // 每输出完一行后换行
    }
    return 0;
}
