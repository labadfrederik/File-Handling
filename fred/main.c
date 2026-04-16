#include <stdio.h>
#include "function.h"

int main(){
    int option;
    printf("------Student Portal------\n");
    printf("1. Read Student Info\n");
    printf("2. Create Student Info\n");
    printf("3. Update Student Info\n");
    printf("4. Delete Student Info\n");
    printf("5. Exit Program\n");
    printf("Choose Option (1-5): ");
    scanf("%d", &option);

    switch(option)
    {
        case 1:
         showData();
        break;
        
        case 2:
         inputData();
         break;

        case 3:
          editData();
          break;

        case 4:
          deleteData();
          break;

        default:
        printf("Invalid Option...\n");

    }

    return 0;

}
