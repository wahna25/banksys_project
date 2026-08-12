
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void account();
void accountcreated();


// account: user data
typedef struct{
    char username[50];
    int date, month, year;
    char pnum[15];
    char adharnum[20];
    char fname[20];
    char lname[20];
    char fathname[20];
    char mathname[20];
    char address[50];
    char typeaccount[20];
} pass;


//track of amount transfer
struct money {
    char usernameto[50];
    char userpersonfrom[50];
    long int money1;
};

struct userpass{
    char password[50];
};

// Main Principle
int main(){
    system("cls");
    printf("/n/n Username 50 Characters max!");
    printf("/n/n Password 50 Characters max!");
    account();

    return 0;

}

//create account for users
void account(void){
    char password[20];
    int passwordlen, i, seek = 0;
    char ch;

    FILE *fp, *fu;
    pass u1;
    struct userpass p1;
    struct userpass u2;

    // write user data to a file
    fp = fopen("username.txt", "ab");

    //inputs
    system("cls");
    printf("\n\n******CREATE ACCOUNT*****");
    
    printf("\n\nFIRST NAME...");
    scanf("%s", u1.fname);

    printf("\n\n\nLAST NAME...");
    scanf("%s", u1.lname);

    printf("\n\nFATHER's NAME...");
    scanf("%s", u1.fathname);

    printf("\n\nMOTHER's NAME...");
    scanf("%s", u1.mathname);

    printf("\n\nADDRESS...");
    scanf("%s", u1.address);

    printf("\n\nACCOUNT TYPE...");
    scanf("%s", u1.typeaccount);

    printf("\n\nDATE OF BIRTH...");
    printf("\nDATE-");
    scanf("%d", &u1.date);
    printf("\nMONTH-");
    scanf("%d", &u1.month);
    printf("\nYEAR");
    scanf("%d", &u1.year);

    printf("\n\nADHAR NUMBER...");
    scanf("%s", u1.adharnum);
    
    printf("\n\nPHONE NUMBER...");
    scanf("%s", u1.pnum);

    printf("\n\nUSERNAME...");
    scanf("%s", u1.username);

    printf("\n\nPASSWORD...");

    //password in the form of stars 
    for(i = 0; i < 20; i++){
        ch = getc(stdin);
        if(ch == 13){
            break;
        }
        else{
            password[i] = ch;
            printf("*");
        }
    }
    password[i] = '\0';
    strcpy(p1.password, password);


    fwrite(&u1, sizeof(u1), 1, fp);

    fclose(fp);

    // callling another function
    accountcreated();

}
void accountcreated(void){
    system("cls");
    printf("Please wait while we are creating your account...");
    sleep(2);
    printf("\n\nAccount created successfully!");
    sleep(2);   
    
}



