#include <stdio.h>
#include <time.h>
#include <string.h>
typedef struct passenger_details
{
    char name[25];
    char email[50];
    int age;
    int children, u, gender;
    long long mobile;
    char *Gender;
} details;

int main()
{
    int distance, month, date, bus, year;
    int city1, city2;
    printf("             WELCOME \n");
    printf("        BOOK YOUR BUS TICKET\n");

    time_t t;
    struct tm *today;

    time(&t);
    today = localtime(&t);

    printf("Enter month of journey in number: \n");
    if (scanf("%d", &month) != 1 || month > 12 || month < 1)
    {
        printf("invalid month");
        return 0;
    }
    printf("Enter date of journey in number: \n");
    if (scanf("%d", &date) != 1 || date > 31 || date < 1 || (month == 4 && date == 31) || (month == 6 && date == 31) || (month == 9 && date == 31) || (month == 11 && date == 31) || (month == 2 && date == 30 && date == 31 && date == 29))
    {
        printf("invalid date");
        return 0;
    }
    printf("Enter year of journey in number: \n");
    if (scanf("%d", &year) != 1 || year > 2027)
    {
        printf("invalid month");
        return 0;
    }
    int current_year = today->tm_year + 1900;
    int current_month = today->tm_mon + 1;
    int current_date = today->tm_mday;

    if (year < current_year ||
        (year == current_year && month < current_month) ||
        (year == current_year && month == current_month &&
         date < current_date))
    {
        printf("Invalid journey date!");
        return 0;
    }

    printf("Buses time is following:\n ");
    printf("1.BUS1=10:00.\n 2.BUS2=11:30\n 3.BUS3=15:20\n 4.BUS4=19:30\n 5.BUS5=23:15\n 6.BUS6=2:00\n");

    printf("select any bus as per your choice:");
    scanf("%d", &bus);
    char time[6];
    switch (bus)
    {
    case 1:
        strcpy(time, "10:00");
        break;
    case 2:
        strcpy(time, "11:30");
        break;
    case 3:
        strcpy(time, "15:20");
        break;
    case 4:
        strcpy(time, "19:30");
        break;
    case 5:
        strcpy(time, "23:15");
        break;
    case 6:
        strcpy(time, "02:00");
        break;
    default:
        printf("invalid bus number\n");
        return 0;
    }
    
    printf("our tours and travells company 's buses are available only in following cities: \n");
    printf("1. Rajkot \n");
    printf("2. Himmatnagar \n");
    printf("3. Surat \n");
    printf("4. Gandhinagar \n");
    printf("5. Baroda \n");
    printf("6. Delhi \n");
    printf("7. Mumbai \n");
    printf("8. Kolkata \n");
    printf("9. Ahmedabad \n");
    char *Boarding;
hill:
    printf("enter the city number from where you want to go your destination (enter only above city number): \n");
    scanf("%d", &city1);
    switch (city1)
    {
    case 1:
        printf("your pickup point is Rajkot\n");
        Boarding = "Rajkot";
        distance = 230;
        break;
    case 2:
        printf("your pickup point is Himmatnagar\n");
        Boarding = "Himmatnagar";
        distance = 80;
        break;
    case 3:
        printf("your pickup point is Surat\n");
        Boarding = "Surat";
        distance = 256;
        break;
    case 4:
        printf("your pickup point is Gandhinagar\n");
        Boarding = "Gandhinagar";
        distance = 27;
        break;
    case 5:
        printf("your pickup point is Baroda\n");
        Boarding = "Baroda";
        distance = 112;
        break;
    case 6:
        printf("your pickup point is Delhi\n");
        Boarding = "Delhi";
        distance = 938;
        break;
    case 7:
        printf("your pickup point is Mumbai\n");
        Boarding = "Mumbai";
        distance = 526;
        break;
    case 8:
        printf("your pickup point is Kolkata\n");
        Boarding = "Kolkata";
        distance = 2085;
        break;
    case 9:
        printf("your pickup point is ahmedabad\n");
        Boarding = "Ahmedabad";
        distance = 0;
        break;
    default:
        printf("invalid city number please enter again: \n");
        goto hill;
    }
jump:
    printf("1. Rajkot \n");
    printf("2. Himmatnagar \n");
    printf("3. Surat \n");
    printf("4. Gandhinagar \n");
    printf("5. Baroda \n");
    printf("6. Delhi \n");
    printf("7. Mumbai \n");
    printf("8. Kolkata \n");
    printf("9. Ahmedabad \n");
back:
    printf("enter the city number which is your destination city(remember that enter only above city number): \n");
    scanf("%d", &city2);
    char *Destination;
    if (city1 == city2)
    {
        printf("destination is invalid!!!\n");
        goto jump;
    }
    switch (city2)
    {
    case 1:
        printf("your destination is Rajkot\n");
        Destination="Rajkot";
        distance = 230 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 2:
        printf("your destination is Himmatnagar\n");
        Destination="Himmatnagar";
        distance = 80 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 3:
        printf("your destination is Surat\n");
                Destination="Surat";
        distance = 256 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 4:
        printf("your destination is Gandhinagar\n");
         Destination="Gandhinagar";
        distance = 27 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 5:
        printf("your destination is Baroda\n");
         Destination="Baroda";
        distance = 112 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 6:
        printf("your destination is Delhi\n");
         Destination="Delhi";
        distance = 938 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 7:
        printf("your destination is Mumbai\n");
         Destination="Mumbai";
        distance = 526 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 8:
        printf("your destination is Kolkata\n");
         Destination="Kolkata";
        distance = 2085 + distance;
        printf("you will travel %d km\n", distance);
        break;
    case 9:
        printf("your destination is ahmedabad\n");
         Destination="Ahmedabad";
        distance = distance;
        printf("you will travel %d km\n", distance);
        break;
    default:
        printf("invalid city number please enter again: \n");
        goto back;
        break;
    }
    printf("per persons >12 years 's amount is 5 rupees/km \n per children whose age is <12 years 's amount is 3 rupees/km \n ");
    int count = 01, term = 03;
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 2; j++)
        {
            printf(" %d", count);
            count++;
        }
        count = count + 2;
        printf("\t");
        for (int k = 1; k <= 2; k++)
        {
            printf(" %d", term);
            term++;
        }
        term = term + 2;
        printf("\n\n");
    }
    int seat;
    printf("how many seats you want? : \n ");
    scanf("%d", &seat);
    int arr[seat];
arr:
    printf("select your seat numbers: ");
    for (int i = 0; i < seat; i++)
    {
        if (scanf("%d", &arr[i]) != 1 || arr[i] > 40 || arr[i] < 1)
        {
            printf("invalid seat\n");
            goto arr;
        }
        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("seat already selected\n ");
                goto arr;
            }
        }
    }
    details p[seat];
    for (int a = 0; a < seat; a++)
    {
        printf("\nPassenger Name: ");
        fgets(p[a].name,25,stdin);
        printf("Gender : 1. Male \n 2.Female \n 3. Other\n enter number according to your Gender ");
       
        if (scanf("%d", &p[a].gender) != 1 || p[a].gender <= 0)
{
    printf("Invalid gender");
    return 0;
}
        switch (p[a].gender)
        {
        case 1:
            printf("1.Male\n");
            p[a].Gender= "Male";
            break;
        case 2:
            printf("2.Female\n");
            p[a].Gender = "Female";
            break;
        case 3:
            printf("3.Other\n");
            p[a].Gender = "Other";
            break;
        default:
            printf("invalid number\n");
            return 0;
            break;
        }
        printf("Age : ");
        if (scanf("%d", &p[a].age) != 1 || p[a].age <= 0)
        {
            printf("invalid age");
            return 0;
        }
    }
    printf("your email address: ");
    scanf("%49s", p[0].email);
    printf("your moblie no.: ");
    scanf("%lld", &p[0].mobile);
    int agec = 0;
    for (int b = 0; b < seat; b++)
    {
        if (p[b].age > 0 && p[b].age < 12)
        {
            agec++;
        }
    }
    FILE *fp;
    fp = fopen("ticket.txt", "w");
    fputs("               E TICKET\n", fp);
    fprintf(fp, "Date:%d-%d-%d", month, date, year);
    fprintf(fp, "\t\t\tTime:%s\n", time);
    fprintf(fp, "Boarding point:%s\t", Boarding);
    fprintf(fp, "\t\t\tDestination point:%s\n", Destination);
      
    for (int c = 0; c < seat; c++)
    {
        fprintf(fp, "%d. Passenger name:%s\t\t\t\t",c+1, p[c].name);
        fprintf(fp, "Age: %d\t\t\t", p[c].age);
        fprintf(fp, "Gender:%s\n\n", p[c].Gender);
    }
    fprintf(fp, "Mobile no.:%lld\n", p[0].mobile);
    int amount;
    amount = (distance * (seat - agec) * 5) + (distance * (agec) * 3);
    printf("you have to paid %d Rs.\n", amount);
    fprintf(fp, "Total Fare:%d\n", amount);
    fclose(fp);
    printf("Your ticket will be send\n");
    printf("              *HAPPY JOURNEY*");

    return 0;
}