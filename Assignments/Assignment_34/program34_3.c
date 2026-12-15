//////////////////////////////////////////////////////////////////////////
//
//Function : Strlen
//Description : It is used to display count of characters in string
//Input : integer
//Output : integer
//Author : Nupur Sunil Kodre
//Date : 15/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Strlen(char *str)
{
    int iCnt = 0;

    if(*str != '\0')
    {
        iCnt = 1;
        iCnt = iCnt + Strlen(str + 1);
    }
    return iCnt;
}
int main()
{
    int iRet = 0;
    char arr[20];
    
    printf("Enter string : ");
    scanf("%s",&arr);

    iRet = Strlen(arr);

    printf("count is : %d",iRet);

    return 0;
}