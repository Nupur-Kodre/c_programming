///////////////////////////////////////////////////////////////////////////
//
//Function : Display
//Description : It is used to display numbers between given range
//Input : integer
//Output : string
//Author : Nupur Sunil Kodre
//Date : 14/12/2026
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength, int iStarting, int iEnding)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        for(iStarting = iStarting; iStarting <= iEnding; iStarting++)
        {
            printf("%d\t",iStarting);
        }
       
    }
   
}

int main()
{
    int iSize = 0;
    int iRet = 0;
    int iCnt = 0;
    int *p = NULL;
    int iStart = 0;
    int iEnd = 0;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf(" Start :");
    scanf("%d", &iStart);

    printf(" End :");
    scanf("%d", &iEnd);

    iRet = LastOcc(p, iSize, iStart, iEnd);

    free(p);

    return 0;
}