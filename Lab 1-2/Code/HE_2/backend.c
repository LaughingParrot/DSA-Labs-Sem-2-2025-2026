#include "declarations.h"
Occupant * new_occupant(){
    Occupant *new=(Occupant *) malloc(sizeof(Occupant));
    printf("Enter values for the new occupant\n");
    printf("Name: ");
    new->name=calloc(N,sizeof(char));
    scanf("%s",new->name);
    printf("Age: ");
    scanf(" %d",&(new->age));
    printf("Home Address: ");
    new->home_address=calloc(N,sizeof(char));
    scanf("%s",new->home_address);
    char temp;
    scanf("%c",&temp);
    return new;
}
void assign_first(Hotel *hotel){
    Occupant *new= new_occupant();
    hotel->occupants=calloc(1,sizeof(Occupant *));
    hotel->occupants[0]=new;
    hotel->total_rooms=1;
}
void assign_room(Hotel *hotel){
    int n=hotel->total_rooms;
    // if(n>=N){
        //     printf("Already filled, no space for new occupant");
        //     return;
        // }
    if(n>0){
        Occupant *new=new_occupant();
        hotel->occupants=realloc(hotel->occupants,(n+1)*sizeof(Occupant *));
        for(int i=n-1;i>=0;i--){
            hotel->occupants[i+1]=hotel->occupants[i];
        }
        hotel->occupants[0]=new;
        hotel->total_rooms=n+1;
    }
    else{
        assign_first(hotel);
    }
    printf("Occupant added successfully\n");
}
void empty_room(Hotel *hotel){
    int r=-1,n=hotel->total_rooms;
    while(r<0||r>=n){
        printf("Enter the index at which occupant is removed\n");
        scanf("%d",&r);
        if(r<0||r>=n) printf("You entered wrong index\n");
    }
    Occupant ** occupants=hotel->occupants;
    free(occupants[r]->name);
    free(occupants[r]->home_address);
    free(occupants[r]);
    for(int i=r;i<n;i++){
        occupants[i]=occupants[i+1];
    }
    occupants=realloc(hotel->occupants,(n-1)*sizeof(Occupant *));
    hotel->occupants=occupants;
    hotel->total_rooms=n-1;
    printf("Occupant removed successfully\n");
}
void display_info(Hotel *hotel){
    int n=hotel->total_rooms;
    Occupant ** occupants=hotel->occupants;
    printf("Hotel's Name: %s\n"
        "Hotel's Address: %s\n"
        "Hotel's total rooms occupied: %d\n"
        ,hotel->name,hotel->address,hotel->total_rooms);
    for(int i=0;i<n;i++){
        printf("\nRoom No. %d\n"
            "Occupant's Name: %s\n"
            "Occupant's Age: %d\n"
            "Occupant's Residential Add: %s\n"
            ,i,occupants[i]->name,occupants[i]->age,occupants[i]->home_address);
    }
    printf("\nInformation displayed successfully\n");
}