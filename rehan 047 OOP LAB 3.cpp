#include <stdio.h>

struct country {
    char name[50];
    float population;
};

int main() {
    struct country c;

    printf("Enter country name: ");
    scanf("%s", c.name);

    printf("Enter population (in millions): ");
    scanf("%f", &c.population);

    printf("\nCountry: %s\n", c.name);
    printf("Population: %.2f million\n", c.population);

    return 0;
}

// TASK2
#include <stdio.h>

struct student {
    int roll_no;
    float marks[5];
};

int main() {
    struct student s;
    int i;

    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);

    printf("Enter marks of 5 subjects:\n");
    for(i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);
    }

    printf("\nRoll Number: %d\n", s.roll_no);

    for(i = 0; i < 5; i++) {
        printf("Subject %d: %.2f\n", i + 1, s.marks[i]);
    }

    return 0;
}

// Task3
#include <stdio.h>

struct car {
    char model[50];
    char color[30];
    float price;
};

int main() {
    struct car c[5];
    int i, choice, maxIndex = 0;

    for(i = 0; i < 5; i++) {
        printf("\nEnter details for Car %d:\n", i + 1);

        printf("Model: ");
        scanf("%s", c[i].model);

        printf("Color: ");
        scanf("%s", c[i].color);

        printf("Price: ");
        scanf("%f", &c[i].price);
    }

    printf("\nEnter 1 to display most costly car\n");
    printf("Enter 2 to display all cars\n");
    scanf("%d", &choice);

    for(i = 1; i < 5; i++) {
        if(c[i].price > c[maxIndex].price) {
            maxIndex = i;
        }
    }

    if(choice == 1) {
        printf("\nMost Costly Car:\n");
        printf("Model: %s\n", c[maxIndex].model);
        printf("Color: %s\n", c[maxIndex].color);
        printf("Price: %.2f\n", c[maxIndex].price);
    }
    else if(choice == 2) {
        for(i = 0; i < 5; i++) {
            printf("\nCar %d:\n", i + 1);
            printf("Model: %s\n", c[i].model);
            printf("Color: %s\n", c[i].color);
            printf("Price: %.2f\n", c[i].price);
        }
    }

    return 0;
}

// TASK4
#include <stdio.h>

struct phone {
    int area_code;
    int exchange;
    int number;
};

int main() {
    struct phone myNumber = {212, 767, 8900};
    struct phone userNumber;

    printf("Enter your area code, exchange, and number: ");
    scanf("%d %d %d", &userNumber.area_code, &userNumber.exchange, &userNumber.number);

    printf("My number is (%d) %d-%d\n",
           myNumber.area_code, myNumber.exchange, myNumber.number);

    printf("Your number is (%d) %d-%d\n",
           userNumber.area_code, userNumber.exchange, userNumber.number);

    return 0;
}

// Task5
#include <stdio.h>

struct point {
    int x;
    int y;
};

int main() {
    struct point p1, p2, p3;

    printf("Enter coordinates for p1: ");
    scanf("%d %d", &p1.x, &p1.y);

    printf("Enter coordinates for p2: ");
    scanf("%d %d", &p2.x, &p2.y);

    p3.x = p1.x + p2.x;
    p3.y = p1.y + p2.y;

    printf("Coordinates of p1+p2 are: %d, %d\n", p3.x, p3.y);

    return 0;
}

// Task 6
#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Volume {
    struct Distance length;
    struct Distance width;
    struct Distance height;
};

int main() {
    struct Volume room = {{12, 6.0}, {10, 3.0}, {8, 9.0}};
    float l, w, h, volume;

    l = room.length.feet + room.length.inches / 12;
    w = room.width.feet + room.width.inches / 12;
    h = room.height.feet + room.height.inches / 12;

    volume = l * w * h;

    printf("Volume: %.2f cubic feet\n", volume);

    return 0;
}
// Task7
#include <stdio.h>

struct employee {
    int number;
    float compensation;
};

int main() {
    struct employee e[3];
    int i;

    for(i = 0; i < 3; i++) {
        printf("Enter employee number: ");
        scanf("%d", &e[i].number);

        printf("Enter compensation: ");
        scanf("%f", &e[i].compensation);
    }

    for(i = 0; i < 3; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Number: %d\n", e[i].number);
        printf("Compensation: %.2f\n", e[i].compensation);
    }

    return 0;
}

// TAsk 8
#include <stdio.h>

struct date {
    int month;
    int day;
    int year;
};

int main() {
    struct date d;

    printf("Enter date (MM/DD/YYYY): ");
    scanf("%d/%d/%d", &d.month, &d.day, &d.year);

    printf("Date: %02d/%02d/%04d\n", d.month, d.day, d.year);

    return 0;
}

// Task9
#include <stdio.h>

struct time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    struct time t1;
    long totalsecs;

    printf("Enter time (HH:MM:SS): ");
    scanf("%d:%d:%d", &t1.hours, &t1.minutes, &t1.seconds);

    totalsecs = t1.hours * 3600 + t1.minutes * 60 + t1.seconds;

    printf("Total seconds: %ld\n", totalsecs);

    return 0;
}
// Task 10

#include <stdio.h>

struct time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    struct time t1, t2, result;
    int sec1, sec2, total;

    printf("Enter first time (HH:MM:SS): ");
    scanf("%d:%d:%d", &t1.hours, &t1.minutes, &t1.seconds);

    printf("Enter second time (HH:MM:SS): ");
    scanf("%d:%d:%d", &t2.hours, &t2.minutes, &t2.seconds);

    sec1 = t1.hours * 3600 + t1.minutes * 60 + t1.seconds;
    sec2 = t2.hours * 3600 + t2.minutes * 60 + t2.seconds;

    total = sec1 + sec2;

    result.hours = total / 3600;
    result.minutes = (total % 3600) / 60;
    result.seconds = total % 60;

    printf("Result: %02d:%02d:%02d\n", result.hours, result.minutes, result.seconds);

    return 0;
}


// Home TASK

// TASK 1:
#include <stdio.h>

struct hotel {
    char name[50];
    int dishes;
    float bill;
};

int main() {
    struct hotel h[3];
    int i;
    float total = 0, final_bill;

    for(i = 0; i < 3; i++) {
        printf("Enter hotel name: ");
        scanf("%s", h[i].name);

        printf("Enter number of dishes: ");
        scanf("%d", &h[i].dishes);

        printf("Enter total bill: ");
        scanf("%f", &h[i].bill);

        total += h[i].bill;
    }

    final_bill = total + (total * 0.15);

    printf("\nTotal bill after 15%% tax: %.2f\n", final_bill);

    for(i = 0; i < 3; i++) {
        printf("\nHotel %d\n", i + 1);
        printf("Name: %s\n", h[i].name);
        printf("Dishes: %d\n", h[i].dishes);
        printf("Bill: %.2f\n", h[i].bill);
    }

    return 0;
}

// TASK 2
#include <stdio.h>

struct person {
    float income;
    float tax_rate;
    float tax;
};

int main() {
    struct person p[5];
    int i;

    for(i = 0; i < 5; i++) {
        printf("Enter income and tax rate: ");
        scanf("%f %f", &p[i].income, &p[i].tax_rate);

        p[i].tax = p[i].income * p[i].tax_rate / 100;
    }

    printf("\nTax Details:\n");

    for(i = 0; i < 5; i++) {
        printf("\nPerson %d\n", i + 1);
        printf("Income: %.2f\n", p[i].income);
        printf("Tax Rate: %.2f\n", p[i].tax_rate);
        printf("Tax Payable: %.2f\n", p[i].tax);
    }

    return 0;
}
