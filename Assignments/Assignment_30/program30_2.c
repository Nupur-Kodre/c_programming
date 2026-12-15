///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to give First occurence of NO
//Input : integer
//Output : string
//Author : Nupur Sunil Kodre
//Date : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iValue)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iValue)
        {
            return iCnt;
        }
       
    }
    return -1;
    
}

int main()
{
    int iSize = 0;
    int iRet = 0;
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

    iRet = FirstOcc(p, iSize,iNo);

    if(iRet == -1)
    {
        printf("There is no such number \n ");
    }
    else 
    {
        printf("First Occurence of number is %d \n",iRet);
    }

    free(p);

    return 0;
}