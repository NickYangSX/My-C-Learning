#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void) {
	int n = 0;
	scanf("%d", &n);
	int i;
	int arr[n];//变长数组
	for (i = 0; i < n;i++)
	{
		arr[i] = i + 1;
	}
	for (i = 0;i < n;i++)
	{
		printf("%d", arr[i]);
	}
	return 0;
}
