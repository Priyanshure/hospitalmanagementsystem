#include<stdio.h>
#include<windows.h>
#include<conio.h>
#include<ctype.h>
#include<string.h>
#include<stdlib.h>
char ans=0;
int ok;
int b,valid=0;

//function
void welcomescreen(void);
void title(void);
void mainmenu(void);
void loginscreen(void);
void add_rec(void);
void func_list();
void search_rec(void);
void edit_rec(void);
void dlt_rec(void);
void exit_screen(void);
void gotoxy(short x,short y)
{
    COORD pos={x,y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),pos);
}
struct patient{
    int age;
    char gender;
    char first_name[20];
    char last_name[20];
    char contact_no[30];
    char address[30];
    char email[30];
    char doctor[20];
    char problem[20];
}p;
struct patient p,temp_c;

int main (void){
    welcomescreen();
    title();
    loginscreen();
}

void welcomescreen(void){
    printf("\n\n\n\n\n\n\n\t\t\t\t#################################");
    printf("\n\t\t\t\t#       WELCOME TO\t\t#");
    printf("\n\t\t\t\t#  HOSPITAL MANAGEMENT SYSTEM   #");
    printf("\n\t\t\t\t#################################");
    printf("\n\n\n\n\n press any key to continue.........\n");
    getch();
    system("cls");
}

void title(void){
    printf("\n\n\t\t------------------------------------------------");
    printf("\n\t\t\t\t      HOSPITAL        ");
    printf("\n\t\t------------------------------------------------");
}

void mainmenu(void){
    system("cls");
    int choose;
    title();
    printf("\n\n\n\n\n\t\t\t\t1. Add Patients Record\n");
    printf("\n\t\t\t\t2. List Patients Record\n");
    printf("\n\t\t\t\t3. search Patients Record\n");
    printf("\n\t\t\t\t4. edit Patients Record\n");
    printf("\n\t\t\t\t5. delete Patients Record\n");
    printf("\n\t\t\t\t6.  exit\n");
    printf("\n\n\n \n\t\t\t\tchoose from 1 to 6");
    scanf("%i", &choose);
    switch(choose){
        case 1:
        add_rec();
        break;
         case 2:
        func_list();
        break;
         case 3:
        search_rec();
        break;
         case 4:
        edit_rec();
        break;
         case 5:
        dlt_rec();
        break;
         case 6:
        exit(0);
        break;
        default:
        printf("\t\t\tInvalid entry.please enter right option");
    }
}

void exit_screen(void){
    system("cls");
    title();
    printf("\n\n\n\n\n\t\t\tTHANK YOU FOR VISITING");
    getch();
}

void loginscreen(void){
    int e=0;
    char username[15];
    char password[15];
    char original_username[495]="abcd";
    char original_password[15]="1234";
    do{
        printf("\n\n\n\n\t\t\t\tEnter your Username and password:");
        printf("\n\n\n\t\t\t\t\tUsername");
        scanf("%s",&username);
        printf("\n\n\t\t\t\t\tpassword");
        scanf("%s",&password);
        if(strcmp(username,original_username)==0 && strcmp(password,original_password)==0){
            printf("\n\n\n\t\t\t\t\t...Login Successfull...");
            getch();
            mainmenu();
            break;
        }
        else{
            printf("\n\t\t\tPassword is incorrect");
            e++;
            getch();
        }
    }while(e<=2);
    if(e>2){
       printf("you have cross the limit.you cannot login.:(:(");
       getch();
       exit(0); 
    }
    system("cls");
}

void add_rec(void) {
    system("cls");
    title();
    char ans;
    FILE *ek;
    ek = fopen("Record2.dat", "a");
    if (ek == NULL) {
        printf("Error opening file.\n");
        return;
    }

    printf("\n\n\t\t\t!!!!!!!!!!!!!! Add Patient Record !!!!!!!!!!!!!\n");

A:
    printf("\n\t\t\tFirst Name: ");
    scanf("%s", p.first_name);
    p.first_name[0] = toupper(p.first_name[0]);
    if (strlen(p.first_name) > 20 || strlen(p.first_name) < 2) {
        printf("\n\t Invalid: First name must be 2–20 characters.\n");
        goto A;
    }
    for (b = 0; b < strlen(p.first_name); b++) {
        if (!isalpha(p.first_name[b])) {
            printf("\n\t\tFirst name contains invalid character. Enter again.\n");
            goto A;
        }
    }

B:
    printf("\n\t\t\tLast Name: ");
    scanf("%s", p.last_name);
    p.last_name[0] = toupper(p.last_name[0]);
    if (strlen(p.last_name) > 20 || strlen(p.last_name) < 2) {
        printf("\n\t Invalid: Last name must be 2–20 characters.\n");
        goto B;
    }
    for (b = 0; b < strlen(p.last_name); b++) {
        if (!isalpha(p.last_name[b])) {
            printf("\n\t\tLast name contains invalid character. Enter again.\n");
            goto B;
        }
    }

    do {
        printf("\n\t\tGender [F/M]: ");
        scanf(" %c", &p.gender); 
        p.gender = toupper(p.gender);
        ok = (p.gender == 'M' || p.gender == 'F');
        if (!ok)
            printf("\n\t\tInvalid gender. Enter 'F' or 'M'.\n");
    } while (!ok);

    printf("\n\t\t\tAge: ");
    scanf("%d", &p.age);

C:
    printf("\n\t\t\tAddress: ");
    scanf("%s", p.address);
    p.address[0] = toupper(p.address[0]);
    if (strlen(p.address) > 50 || strlen(p.address) < 2) {
        printf("\n\t Invalid: Address must be 2–50 characters.\n");
        goto C;
    }

D:
    printf("\n\t\t\tContact No: ");
    scanf("%s", p.contact_no);
    if (strlen(p.contact_no) != 10) {
        printf("\n\t Invalid: Contact number must be exactly 10 digits.\n");
        goto D;
    }
    for (b = 0; b < 10; b++) {
        if (!isdigit(p.contact_no[b])) {
            printf("\n\t Invalid: Contact number must contain digits only.\n");
            goto D;
        }
    }

E:
    printf("\n\t\t\tEmail: ");
    scanf("%s", p.email);
    if (strlen(p.email) > 30 || strlen(p.email) < 8) {
        printf("\n\t Invalid: Email must be 8–30 characters.\n");
        goto E;
    }

F:
    printf("\n\t\t\tProblem: ");
    scanf("%s", p.problem);
    p.problem[0] = toupper(p.problem[0]);
    if (strlen(p.problem) > 15 || strlen(p.problem) < 3) {
        printf("\n\t Invalid: Problem should be 3–15 characters.\n");
        goto F;
    }
    for (b = 0; b < strlen(p.problem); b++) {
        if (!isalpha(p.problem[b])) {
            printf("\n\t\tProblem contains invalid character. Enter again.\n");
            goto F;
        }
    }

G:
    printf("\n\t\t\tPrescribed Doctor: ");
    scanf("%s", p.doctor);
    p.doctor[0] = toupper(p.doctor[0]);
    if (strlen(p.doctor) > 30 || strlen(p.doctor) < 3) {
        printf("\n\t Invalid: Doctor name must be 3–30 characters.\n");
        goto G;
    }
    for (b = 0; b < strlen(p.doctor); b++) {
        if (!isalpha(p.doctor[b])) {
            printf("\n\t\tDoctor name contains invalid character. Enter again.\n");
            goto G;
        }
    }

    fprintf(ek, "%s %s %c %d %s %s %s %s %s\n",
            p.first_name, p.last_name, p.gender, p.age, p.address,
            p.contact_no, p.email, p.problem, p.doctor);

    printf("\n\n\t\t\t....Information Recorded Successfully...\n");
    fclose(ek);

SD:
    printf("\n\n\t\t\tDo you want to add more [Y/N]? ");
    scanf(" %c", &ans); 
    if (toupper(ans) == 'Y') {
        add_rec();
    } else if (toupper(ans) == 'N') {
        printf("\n\t\tThank you! :)");
        mainmenu();
    } else {
        printf("\n\t\tInvalid input.\n");
        goto SD;
    }
}

void func_list(){
    int row;
    system("cls");
    title();
    FILE *ek;
    ek=fopen("Record2.dat","r");
    printf("\n\n\t\t\t!!!!!!!!!!!list patient record!!!!!!!!!!!!\n");
        gotoxy(1,15);
        printf("full name");
        gotoxy(20,15);
        printf("gender");
        gotoxy(32,15);
        printf("age");
        gotoxy(37,15);
        printf("address");
        gotoxy(49,15);
        printf("contact no");
        gotoxy(64,15);
        printf("email");
        gotoxy(88,15);
        printf("problem");
        gotoxy(98,15);
        printf("prescribe doctor");
        printf("================================================================================");
        row=17;
        while(fscanf(ek,"%s %s %c %i %s %s %s %s %s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor)!=EOF);
        gotoxy(1,row);
        printf("%s %s",p.first_name,p.last_name);
        gotoxy(20,row);
        printf("%c",p.gender);
        gotoxy(32,row);
        printf("%i",p.age);
        gotoxy(37,row);
        printf("%s",p.address);
        gotoxy(49,row);
        printf("%s",p.contact_no);
        gotoxy(64,row);
        printf("%s",p.email);
        gotoxy(88,row);
        printf("%s",p.problem);
        gotoxy(98,row);
        printf("%s",p.doctor);
        row++;
}

void search_rec(void){
    char name[20];
    system("cls");
    title();
    FILE *ek;
    ek=fopen("Record2.dat","r");
    printf("\n\n\t\t\t!!!!!!!!!!!!!!!!!!!!!search patient record!!!!!!!!!!!!!!!!!!\n");
    printf("\n enter patient name to be viewed:");
    scanf("%s",name);
    fflush(stdin);
    name[0]=toupper(name[0]);
     while(fscanf(ek,"%s %s %c %i %s %s %s %s %s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor)!=EOF){
        if(strcmp(p.first_name,name)==0){
        gotoxy(1,15);
        printf("full name");
        gotoxy(25,15);
        printf("gender");
        gotoxy(32,15);
        printf("age");
        gotoxy(37,15);
        printf("address");
        gotoxy(52,15);
        printf("contact no");
        gotoxy(64,15);
        printf("email");
        gotoxy(88,15);
        printf("problem");
        gotoxy(98,15);
        printf("prescribe doctor");
        printf("================================================================");
         gotoxy(1,18);
        printf("%s %s",p.first_name,p.last_name);
        gotoxy(20,18);
        printf("%c",p.gender);
        gotoxy(32,18);
        printf("%i",p.age);
        gotoxy(37,18);
        printf("%s",p.address);
        gotoxy(49,18);
        printf("%s",p.contact_no);
        gotoxy(64,18);
        printf("%s",p.email);
        gotoxy(88,18);
        printf("%s",p.problem);
        gotoxy(98,18);
        printf("%s",p.doctor);
        printf("\n");
        break;
        }
     }
    if(strcmp(p.first_name,name)!=0){
        gotoxy(5,10);
        printf("record not found");
        getch();
    }
    fclose(ek);
    L:
    getch();
    printf("\n\n\t\t\tdo you want to view more[y/n]");
    scanf("%c",&ans);
    if(toupper(ans)=='Y'){
        search_rec();
    }
    else if(toupper(ans)=='N'){
        printf("\n\t\t thank you:):)");
        getch();
        mainmenu();
    }
    else{
        printf("\n\tinvalid input.\n");
        goto L;
    }
}

void edit_rec(void){
    FILE *ek,*ft;
    int i,b,valid=0;
    char ch;
    char name[20];
    system("cls");
    title();
    ft=fopen("temp2.dat","w+");
    ek=fopen("Record.dat","r");
    if(ek==NULL){
        printf("\n\t can not open file!!");
        getch();
        mainmenu();
    }
    printf("\n\n\t\t\t!!!!!!!!!!!!!!Edit patients record !!!!!!!!!!!!!!!!\n");
    gotoxy(12,13);
    printf("enter the first name of the patient");
    scanf("%s",name);
    fflush(stdin);
    name[0]=toupper(name[0]);
    gotoxy(12,15);
    if(ft==NULL){
        printf("\n can not open file");
        getch();
        mainmenu();
    }
    while(fscanf(ek,"%s %s %c %i %s %s %s %s %s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor)!=EOF){
        if(strcmp(p.first_name,name)==0){
        valid=1;
        gotoxy(25,17);
        printf("****Existing Record*****");
        gotoxy(10,19);
        printf("%s \t%s \t%c \t%i \t%s \t%s \t%s \t%s \t%s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor);
        gotoxy(12,22);
        printf("enter new first name");
        scanf("%s",p.first_name);
        gotoxy(12,24);
        printf("enter the last name");
        scanf("%s",p.last_name);
        gotoxy(12,25);
        printf("enter gender");
        scanf("%c",&p.gender);
        p.gender=toupper(p.gender);
        gotoxy(12,25);
        printf("enter age");
        scanf("%i",&p.age);
        gotoxy(17,35);
        printf("enter address");
        scanf("%s",p.address);
        p.address[0]=toupper(p.address[0]);
        gotoxy(12,35);
        printf("enter contact no");
        scanf("%s",p.contact_no);
        gotoxy(14,35);
        printf("enter email");
        scanf("%s",p.email);
        gotoxy(18,35);
        printf("enter problem");
        scanf("%s",p.problem);
        p.problem[0]=toupper(p.problem[0]);
        gotoxy(18,35);
        printf("enter prescribe doctor");
        scanf("%s",p.doctor);
        p.doctor[0]=toupper(p.doctor[0]);
        printf("\npress U character for the updating operation");
        ch=getche();
        if(ch=='u'||ch=='U'){
            fprintf(ek,"%s %s %c %i %s %s %s %s %s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor);
            printf("\n\n\t\t\t patient record update successfully....");
            }
        }
        else{
            fprintf(ek,"%s %s %c %i %s %s %s %s %s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor);
        }
     }
     if(!valid){
        printf("\n\t\t no record found...");
     }
     fclose(ft);
     fclose(ek);
     remove("Record2.dat");
     rename("temp2.dat","record2.dat");
     getch();
     mainmenu();
}

void dlt_rec(){
    char name[20];
    int found=0;
    system("cls");
    title();
    FILE *ek,*ft;
    ft=fopen("temp_file2.dat","w+");
    ek=fopen("Record2.dat","r");
    printf("\n\n\t\t\t!!!!!!!!!! delete patient record!!!!!!!!!!!!!!!!!1\n");
    gotoxy(12,8);
    printf("\n enter patient name to delete:");
    fflush(stdin);
    scanf("%s", name);
    name[0]=toupper(name[0]);
    while(fscanf(ek,"%s %s %c %i %s %s %s %s %s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor)!=EOF){
        if(strcmp(p.first_name,name)!=0){
            fprintf(ft,"%s %s %c %i %s %s %s %s %s\n",p.first_name,p.last_name,&p.gender,&p.age,p.address,p.contact_no,p.email,p.problem,p.doctor);
        }
        else{
            fprintf(ft, "%s %s %c %i %s %s %s %s %s\n", p.first_name, p.last_name, p.gender, p.age, p.address, p.contact_no, p.email, p.problem, p.doctor);
            found=1;
        }
    }
    if(found==0){
        printf("\n\n\t\t\t record not found....");
        getch();
        mainmenu();
    }
    else{
        fclose(ek);
        fclose(ft);
        remove("Record2.dat");
        rename("temp_files2.dat","Record2.dat");
        printf("\n\n\t\t\t Record deleted successfully");
        getch();
        mainmenu();
    }
}