#include "declarations.h"
void init_hotel(Hotel *hotel){
    printf("Welcome Hotel Manager!\n");
    hotel->name="The Grand Hotel";
    printf("Your hotel name is %s\n",hotel->name);
    printf("Enter the address of the hotel:\n");
    hotel->address=calloc(N,sizeof(char));
    scanf("%s",hotel->address);
    char temp;
    scanf("%c",&temp);
    hotel->total_rooms=0;
    hotel->occupants=NULL;
}
int main(){
    Hotel hotel;
    init_hotel(&hotel);
    int option=-1;
    while(option!=0){
        printf("\nChoose the option you want to execute:\n"
        "1. Add a new occupant to first room\n"
        "2. Empty a particular room\n"
        "3. Display information of all rooms\n"
        "0. To exit\n");
        scanf("%d",&option);
        printf("\n");
        void (*funcs[])(Hotel *hotel)={
            assign_room,
            empty_room,
            display_info
        };
        if(option>=1&&option<=3)
        funcs[option-1](&hotel);
        else if(option==0) break;
        else{
            printf("Wrong input");
            break;
        }
    }
    printf("Hope to meet you again, manager!\n\n");
    return 0;
}