///////////////////////////////////////////////////////////////////////////
//
//Function : Check
//Description : It is used to check whether the given number is present or not
//Input : integer
//Output : string
//Author : Nupur Sunil Kodre
//Date : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
           return TRUE;
        }
       
    }

    return FALSE;

}
int main()
{
    int iSize = 0;
    BOOL bRet = FALSE;
    int iCnt = 0;
    int *p = NULL;
    int iValue = 0;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter %d element : ",iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    bRet = Check(p, iSize);

    if(bRet == TRUE)
    {
        printf(" 11 is present \n");
    }
    else
    {
         printf(" 11 is Absent \n");
    }
    
    free(p);

    return 0;
}