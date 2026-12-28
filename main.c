//Libraries
#include <stdio.h>
#include <stdlib.h>

//Functions def
void show_choices(void);
char get_input();
void update(void);
void get_answer();
void gaming_scripts();

// variables
int running = 1;


//main function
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


//functions code

void show_choices(void){
    printf("\n\n1- update all\n");
    printf("2- gaming tools\n");
    printf("3- Exit\n\n");
    printf("Enrter an answear [1-3]: ");
}

char get_input(){
    char response[30] = "";
    fgets(response,sizeof(response),stdin);

    return *response;
}

void get_answer(){

    char response = get_input();

    // cases code:
    if (response == '1'){
        update();
    }
    else if (response == '2'){
        gaming_scripts();
    }
    // exit code:
    else if(response == '3'){
        running = 0;
        system("clear");
    }
    else{
        system("clear");
    }
}


void update(void){
    system("clear");
    system("sudo dnf update -y && flatpak update");
}

void gaming_scripts(){
    system("clear");
    printf("\n\n*--- gaming scripts ---*\n\n");
    printf("what do you like to use?: ");
    printf("\n\n1- Enable roblox fastflags\n");
    printf("2- Disable roblox fastflags.\n");
    printf("3- Return\n\n");
    printf("Enrter an answear [1-3]: ");
    get_input();
}