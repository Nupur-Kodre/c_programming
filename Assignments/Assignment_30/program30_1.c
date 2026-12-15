///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to display  check NO is present or not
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

BOOL Check(int Arr[], int iLength, int iValue)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iValue)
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
    int iNo = 0;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d N \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf(" N : ");
        scanf("%d", &p[iCnt]);
    }

    printf(" NO :");
    scanf("%d", &iNo);

    bRet = Check(p, iSize,iNo);

    if(bRet == TRUE)
    {
        printf("NO is present \n ");
    }
    else 
    {
        printf("NO is absent\n");
    }

    free(p);

    return 0;
}