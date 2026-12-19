#include <stdio.h>
#include <stdlib.h>

void show_choices(void);
void update(void);
void get_answer();

int running = 1;

int main(void){
    system("clear");
    printf("\n\n*--- Welcome to alwizi linux toolkit ---*\n\n");
    printf("what do you like to use?: ");
    while(running){
        show_choices();
        get_answer();
    }
    return 0;
}


void show_choices(void){
    printf("\n\n1- update all script\n");
    printf("2- Exit\n\n");
    printf("Enrter an answear [1-2]: ");
}

void get_answer(){
    char response[30] = "";
    fgets(response,sizeof(response),stdin);
    if (*response == '1'){
        update();
    }else if(*response == '2'){
        running = 0;
        system("clear");
    }else{
        system("clear");
        printf("\nInvalid answer, try again!\n\n");
    }
}

void update(void){
    system("clear");
    system("sudo dnf update -y && flatpak update");
}