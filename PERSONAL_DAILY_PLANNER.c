// PERSONAL DAILY PLANNER
// ~ Developed By RAHUL GUPTA
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
// -------------------------------------------------------------------------------------------------------------------------
// HERE ARE ALL STRUCTURES
typedef struct signup
{
    int userid;
    int password;
    char name[50];
} sign;
// -------------------------------------------------------------------------------------------------------------------------
typedef struct date
{
    int date;
    int month;
    int year;
} date;
// -------------------------------------------------------------------------------------------------------------------------
typedef struct plan
{
    sign credentials;
    date date;
    char plan[1000];
} plan;
// -------------------------------------------------------------------------------------------------------------------------
// HERE ARE ALL FUNCTIONS
void clr_scr();
void clear_input();
void program_starter();
int valid_date(int d, int m, int y);
void registration();
void login();
void program_exit();
void post_login_action(sign *);
void add_plan(sign *);
void plan_checker(sign *);
// -------------------------------------------------------------------------------------------------------------------------
int main()
{
    program_starter();
    return 0;
}
// -------------------------------------------------------------------------------------------------------------------------
void clr_scr()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}
// -------------------------------------------------------------------------------------------------------------------------
void program_starter()
{
    int n = 0;
    printf("\nWelcome! Enjoy your day.");
    printf("\n\n1.NEW USER ! Get Registered");
    printf("\n2.Login");
    printf("\n3.Exit");
    printf("\nEnter Your Choice here : ");
    scanf("%d", &n);
    switch (n)
    {
    case 1:
        clr_scr();
        sleep(1);
        registration();
        break;
    case 2:
        clr_scr();
        sleep(1);
        login();
        break;
    case 3:
        clr_scr();
        sleep(1);
        program_exit();
        break;
    default:
        clr_scr();
        printf("\nINVALID CHOICE!");
        sleep(1);
        clr_scr();
        program_starter();
        break;
    }
}
// -------------------------------------------------------------------------------------------------------------------------
void clear_input()
{
    while (getchar() != '\n')
        ;
}
// -------------------------------------------------------------------------------------------------------------------------
int valid_date(int d, int m, int y)
{
    if (y < 1900 || m < 1 || m > 12 || d < 1)
        return 0;

    int days_in_month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
        days_in_month[1] = 29;

    return d <= days_in_month[m - 1];
}
// -------------------------------------------------------------------------------------------------------------------------
void program_exit()
{
    printf("\nExiting Window!!!");
    sleep(1);
    printf("\nSuccessfully Exited..");
    printf("\nThanks for visiting.....\n");
    sleep(1);
    printf("\n\n~ Developed by RAHUL GUPTA");
    sleep(1);
    return;
}
// -------------------------------------------------------------------------------------------------------------------------
void registration()
{
    sign signup;
    printf("\nEnter a USER ID (only numbers) :");
    scanf("%d", &signup.userid);
    clear_input();
    printf("\nEnter a PASSWORD (only numbers) :");
    scanf("%d", &signup.password);
    clear_input();
    printf("\nEnter Your NAME here (only first name [CASE SENSITIVE]) : ");
    scanf("%49s", signup.name);
    clear_input();

    FILE *fp;
    fp = fopen("user_record.txt", "a");
    if (fp == NULL)
    {
        printf("\nSORRY ! Server not working properly.");
        printf("\nPlease try again later");
        sleep(1);
        clr_scr();
        program_starter();
    }
    else
    {
        fprintf(fp, "%d %d %s\n",
                signup.userid,
                signup.password,
                signup.name);
        fclose(fp);
    }
    clr_scr();
    sleep(1);
    printf("\nCongratulations! You had successfully registered.\n");
    printf("\nNote : Remember your NAME will be used as security question for login. It is CASE SENSITIVE.");
    printf("\n\n=========================================================\n");
    int b = 0;
    printf("\n1.Login");
    printf("\n2.Exit");
    printf("\nEnter your choice here : ");
    scanf("%d", &b);
    clear_input();
    switch (b)
    {
    case 1:
        clr_scr();
        sleep(1);
        login();
        break;
    case 2:
        clr_scr();
        sleep(1);
        program_exit();
        break;
    default:
        printf("\nINVALID CHOICE !");
        sleep(1);
        clr_scr();
        sleep(1);
        program_starter();
        break;
    }
}
// -------------------------------------------------------------------------------------------------------------------------
void login()
{
    sign login;
    printf("\nUSER ID (only numbers) :");
    scanf("%d", &login.userid);
    clear_input();
    printf("\nPASSWORD (only numbers) :");
    scanf("%d", &login.password);
    clear_input();
    printf("\nYour NAME here (only first name) : ");
    scanf("%49s", login.name);
    clear_input();

    FILE *fp = fopen("user_record.txt", "r");
    if (fp == NULL)
    {
        printf("\nSORRY ! Server not working properly.");
        printf("\nPlease try again later");
        sleep(1);
        clr_scr();
        sleep(1);
        program_starter();
    }
    else
    {
        sign temp;
        int found = 0;
        while (fscanf(fp, "%d %d %s", &temp.userid, &temp.password, temp.name) == 3)
        {
            if (temp.userid == login.userid && temp.password == login.password && strcmp(temp.name, login.name) == 0)
            {
                found = 1;
                break;
            }
        }
        fclose(fp);

        if (found)
        {
            sleep(1);
            printf("\nLogin successful!\n");
            sleep(1);
            clr_scr();
            sleep(1);
            post_login_action(&login);
        }
        else
        {
            sleep(1);
            printf("\nNO USER FOUND ! Access Denied");
            sleep(1);
            clr_scr();
            sleep(1);
            program_starter();
        }
    }
}
// -------------------------------------------------------------------------------------------------------------------------
void post_login_action(sign *user_credential)
{
    printf("\nWELCOME %s", user_credential->name);
    printf("\n\n1.Add plan");
    printf("\n2.Check Plan");
    printf("\n3.Exit");
    int n = 0;
    printf("\nEnter your choice : ");
    scanf("%d", &n);
    clear_input();
    switch (n)
    {
    case 1:
        clr_scr();
        sleep(1);
        add_plan(user_credential);
        break;
    case 2:
        clr_scr();
        sleep(1);
        plan_checker(user_credential);
        break;
    case 3:
        clr_scr();
        sleep(1);
        program_exit();
        break;
    default:
        clr_scr();
        sleep(1);
        printf("\nINVALID CHOICE! You had been logged out.");
        sleep(1);
        clr_scr();
        sleep(1);
        program_starter();
        break;
    }
}
// -------------------------------------------------------------------------------------------------------------------------
void add_plan(sign *user)
{
    plan p;

    p.credentials = *user;

    int read;
    do
    {
        printf("\nPlease enter the date here (DD MM YYYY): ");
        read = scanf("%d %d %d", &p.date.date, &p.date.month, &p.date.year);
        clear_input();

        if (read != 3 || !valid_date(p.date.date, p.date.month, p.date.year))
        {
            printf("\nINVALID DATE! Please enter a valid date (DD MM YYYY).\n");
        }

    } while (read != 3 || !valid_date(p.date.date, p.date.month, p.date.year));

    printf("\nEnter your plan for the day:\n");
    fgets(p.plan, sizeof(p.plan), stdin);
    p.plan[strcspn(p.plan, "\n")] = '\0';

    FILE *fp = fopen("plans.txt", "a");
    if (fp == NULL)
    {
        printf("\n\nSORRY ! Could not save plan.");
        sleep(1);
        clr_scr();
        sleep(1);
        post_login_action(user);
    }
    else
    {
        fprintf(fp, "%d %d %s %02d-%02d-%04d %s\n",
                p.credentials.userid,
                p.credentials.password,
                p.credentials.name,
                p.date.date,
                p.date.month,
                p.date.year,
                p.plan);
        fclose(fp);
    }

    printf("\nPLAN SAVED successfully!");
    sleep(1);
    clr_scr();
    sleep(1);
    int b = 0;
    printf("\n1.Add more plans");
    printf("\n2.Check Plans");
    printf("\n3.Exit");
    printf("\nEnter your Choice: ");
    scanf("%d", &b);
    switch (b)
    {
    case 1:
        clr_scr();
        sleep(1);
        add_plan(user);
        break;
    case 2:
        clr_scr();
        sleep(1);
        plan_checker(user);
        break;
    case 3:
        clr_scr();
        sleep(1);
        program_exit();
        break;
    default:
        printf("\nINVALID CHOICE!");
        sleep(1);
        clr_scr();
        sleep(1);
        post_login_action(user);
        break;
    }
}
// -------------------------------------------------------------------------------------------------------------------------
void plan_checker(sign *user)
{
    plan p;
    p.credentials = *user;

    int read;
    do
    {
        printf("\nPlease enter the date here (DD MM YYYY): ");
        read = scanf("%d %d %d", &p.date.date, &p.date.month, &p.date.year);
        clear_input();

        if (read != 3 || !valid_date(p.date.date, p.date.month, p.date.year))
        {
            printf("\nINVALID DATE! Please enter a valid date (DD MM YYYY).\n");
        }

    } while (read != 3 || !valid_date(p.date.date, p.date.month, p.date.year));

    FILE *fp = fopen("plans.txt", "r");
    if (fp == NULL)
    {
        printf("\nSORRY ! Could not open plans file.");
        sleep(1);
        clr_scr();
        sleep(1);
        post_login_action(user);
    }
    else
    {
        plan temp;
        int found = 0;

        while (fscanf(fp, "%d %d %s %d-%d-%d %[^\n]",
                      &temp.credentials.userid,
                      &temp.credentials.password,
                      temp.credentials.name,
                      &temp.date.date,
                      &temp.date.month,
                      &temp.date.year,
                      temp.plan) == 7)
        {
            if (temp.credentials.userid == p.credentials.userid &&
                temp.credentials.password == p.credentials.password &&
                strcmp(temp.credentials.name, p.credentials.name) == 0 &&
                temp.date.date == p.date.date &&
                temp.date.month == p.date.month &&
                temp.date.year == p.date.year)
            {
                if (!found)
                {
                    printf("\nHere are your plans:\n");
                    sleep(1);
                }
                found = 1;
                printf(">): %s\n", temp.plan);
                sleep(1);
            }
        }
        fclose(fp);

        if (!found)
        {
            printf("\nNO PLANS FOUND for this date.");
        }

        printf("\n\n======================================================");
        printf("\n\n1.Check more plans");
        printf("\n2.Add Plans");
        printf("\n3.Exit");
        int b = 0;
        printf("\nEnter your choice here : ");
        scanf("%d", &b);
        clear_input();
        switch (b)
        {
        case 1:
            clr_scr();
            sleep(1);
            plan_checker(user);
            break;
        case 2:
            clr_scr();
            sleep(1);
            add_plan(user);
            break;
        case 3:
            clr_scr();
            sleep(1);
            program_exit();
            break;
        default:
            printf("INVALID CHOICE!");
            sleep(1);
            clr_scr();
            sleep(1);
            post_login_action(user);
            break;
        }
    }
}
// -------------------------------------------------------------------------------------------------------------------------