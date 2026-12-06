#include <stdio.h>

int main() {
    
    // TASK 1: Customer's choice of time format
    
    int hourFormat;   // variable to indicate which hour format the user wants
    int hour;      // variable to store the hour
    int minutes;     // variable to store the minutes
    char timePeriod;     // variable to store a for am or p for pm
    
    int flightCost;    // variable to store total cost of the flight
    
    int hotelNeed;    // variable to store 0 for no and 1 for yes
    int hotelChoice;    // variable to store the hotel chosen from the list
    int numDays;     // variable to store how many days the customer will stay at the hotel
    int hotelCost;    // variable to store total cost of the hotel
    
    int rideNeed;    // variable to store 0 for no and 1 for yes
    int rideCost;    // variable to store total cost of the ride
    
    int dayOfBirth;    // variable to store the customer's day of birth
    int discountOne;    // variable to store if the customer got discount1
    int discountTwo;    // variable to store if the customer got discount2
    int sumOfDigits;    // variable to store the day of birth's sum of digits
    int totalCost;    // variable to store total cost of the customer's trip
    float totalAfterDiscounts;    // variable to store total cost after discounts
    float totalWithTax;   // variable to store the total cost with tax added

    printf ("Would you like to enter the time in 12-hour format (enter 1) or 24-hour format (enter 2)? ");
    scanf ("%d", &hourFormat);

    if (hourFormat == 1) { // the user chose 12-hour format
	    printf ("\nEnter time in 12 hour format\n");

	    printf ("\nEnter a value between 0 and 12 for hour: ");
	    scanf ("%d", &hour);

	    printf ("Enter a value between 0 and 60 for minutes: ");
	    scanf ("%d", &minutes);

	    printf ("Enter a for am or p for pm: ");
	    scanf (" %c", &timePeriod);
	    
        if (hour < 10) { // displays time in 12-hour format with leading zero
            printf ("____________________________");
            printf ("\nYou entered %02d", hour); // adds leading zero
            printf (":");
                if (minutes < 10) {
                    printf ("%02d", minutes); // adds leading zero
                }
                else {
                    printf ("%d", minutes);
                }
        }
        else { // displays time in 12-hour format without leading zero
            printf ("____________________________");
            printf ("\nYou entered %d", hour);
            printf (":");
                if (minutes < 10) {
                    printf ("%02d", minutes); // adds leading zero
                }
                else {
                    printf ("%d", minutes);
                }
        }
        
        if (timePeriod == 'a') {
            printf (" am");
        }
        else if (timePeriod == 'p') {
            printf (" pm");
        }
        printf ("\nIn 24 hour format - you entered "); // displays time in 24-hour format
        if (hour == 12) {
            if (timePeriod == 'a') {
                hour = 0;
            }
        }
        else if (timePeriod == 'p') {
            if (hour == 1) {
                hour = 13;
            }
            else if (hour == 2) {
                hour = 14;
            }
            else if (hour == 3) {
                hour = 15;
            }
            else if (hour == 4) {
                hour = 16;
            }
            else if (hour == 5) {
                hour = 17;
            }
            else if (hour == 6) {
                hour = 18;
            }
            else if (hour == 7) {
                hour = 19;
            }
            else if (hour == 8) {
                hour = 20;
            }
            else if (hour == 9) {
                hour = 21;
            }
            else if (hour == 10) {
                hour = 22;
            }
            else if (hour == 11) {
                hour = 23;
            }
        }
        if (hour < 10) { // adds leading zero
            printf ("%02d", hour);
        }
        else {
            printf ("%d", hour);
        }
        printf (":");
        if (minutes < 10) { // adds leading zero
            printf ("%02d", minutes);
        }
        else {
            printf ("%d", minutes);
        }
    }
    else if (hourFormat == 2) { // the user chose 24-hour format
	    printf ("\nEnter time in 24 hour format\n");

	    printf ("\nEnter a value between 0 and 24 for hour: ");
	    scanf ("%d", &hour);
	    
	    printf ("Enter a value between 0 and 60 for minutes: ");
	    scanf ("%d", &minutes);
	    
	        if (hour < 10) { // displays hour with leading zero
	            printf ("____________________________");
	            printf ("\nYou entered %02d", hour); // adds leading zero
	            printf (":");
                if (minutes < 10) {
                    printf ("%02d", minutes); // adds leading zero
                }
                else {
                    printf ("%d", minutes);
                }
	        }
	        else { // displays time in 24-hour format without leading zero
	            printf ("____________________________");
                printf ("\nYou entered %d", hour);
                printf (":");
                if (minutes < 10) {
                    printf ("%02d", minutes); // adds leading zero
                }
                else {
                    printf ("%d", minutes);
                }
	        }
        printf ("\nIn 12 hour format - you entered ");
        if (hour == 0) { // converts 00:00 to 12:00 am
            hour = 12;
            timePeriod = 'a';
        }
        else if (hour > 0) { // converts 1:00 through 12:00 into pm
            timePeriod = 'a';
            if (hour > 12) {
                timePeriod = 'p';
            }
            if (hour == 13) {
                hour = 1;
            }
            else if (hour == 14) {
                hour = 2;
            }
            else if (hour == 15) {
                hour = 3;
            }
            else if (hour == 16) {
                hour = 4;
            }
            else if (hour == 17) {
                hour = 5;
            }
            else if (hour == 18) {
                hour = 6;
            }
            else if (hour == 19) {
                hour = 7;
            }
            else if (hour == 20) {
                hour = 8;
            }
            else if (hour == 21) {
                hour = 9;
            }
            else if (hour == 22) {
                hour = 10;
            }
            else if (hour == 23) {
                hour = 11;
            }
        }
        if (hour < 10) { // adds leading zero to hour
            printf ("%02d", hour);
        }
        else { // does not add leading zero to hour
            printf ("%d", hour);
        }
        printf (":");
        if (minutes < 10) {
            printf ("%02d", minutes);
        }
        else {
            printf ("%d", minutes);
        }
        if (timePeriod == 'a') {
            printf (" am");
        }
        else if (timePeriod == 'p') {
            printf (" pm");
        }
    }
    
    // TASK 2: Closest departure time
    
    printf ("\n____________________________");
    printf ("\nClosest departure times is ");
    
    if (hour == 5 && minutes > 15 && timePeriod == 'p') { // 5:16pm to 5:59pm
        printf ("7:15 a.m., arriving at 8:25 a.m.");
        flightCost = 231;
    }
    else if (hour > 5 && timePeriod == 'p') { // 6:00pm to 11:59pm
        printf ("7:15 a.m., arriving at 8:25 a.m.");
        flightCost = 231;
    }
    else if (hour == 12 && timePeriod == 'a' ) { // 12:00am
        printf ("7:15 a.m., arriving at 8:25 a.m.");
        flightCost = 231;
    }
    else if (hour < 7 && timePeriod == 'a') { // 1:00am to 6:59am
        printf ("7:15 a.m., arriving at 8:25 a.m.");
        flightCost = 231;
    }
    else if (hour == 7 && minutes <= 15 && timePeriod == 'a') { // 7:00am to 7:15am
        printf ("7:15 a.m., arriving at 8:25 a.m.");
        flightCost = 231;
    }
    else if (hour == 7 && minutes > 15 && timePeriod == 'a') { // 7:16am to 7:59am
        printf ("8:15 a.m., arriving at 9:25 a.m.");
        flightCost = 226;
    }
    else if (hour == 8 && minutes <= 15 && timePeriod == 'a') { // 8:00am to 8:15am
        printf ("8:15 a.m., arriving at 9:25 a.m.");
        flightCost = 226;
    }
    else if (hour == 8 && minutes > 15 && timePeriod == 'a') { // 8:16am to 8:59am
        printf ("9:15 a.m., arriving at 10:25 a.m.");
        flightCost = 226;
    }
    else if (hour == 9 && minutes <= 15 && timePeriod == 'a') { // 9:00am to 9:15am
        printf ("9:15 a.m., arriving at 10:25 a.m.");
        flightCost = 226;
    }
    else if (hour == 9 && minutes > 15 && timePeriod == 'a') { // 9:16am to to 9:59am
        printf ("10:15 a.m., arriving at 11:25 a.m.");
        flightCost = 283;
    }
    else if (hour == 10 && minutes <= 15 && timePeriod == 'a') { // 10:00am to 10:15am
        printf ("10:15 a.m., arriving at 11:25 a.m.");
        flightCost = 283;
    }
    else if (hour == 10 && minutes > 15 && timePeriod == 'a') { // 10:16am to 10:59am
        printf ("11:15 a.m., arriving at 12:25 p.m.");
        flightCost = 283;
    }
    else if (hour == 11 && minutes <= 15 && timePeriod == 'a') { // 11:00am to 11:15am
        printf ("11:15 a.m., arriving at 12:25 p.m.");
        flightCost = 283;
    }
    else if (hour == 11 && minutes > 15 && timePeriod == 'a') { // 11:16am to 11:59am
        printf ("3:15 p.m., arriving at 4:25 p.m.");
        flightCost = 226;
    }
    else if (hour == 12 && timePeriod == 'p') { // 12:00pm to 12:59pm
        printf ("3:15 p.m., arriving at 4:25 p.m.");
        flightCost = 226;
    }
    else if (hour >= 1 && hour < 3 && timePeriod == 'p') { // 1:00pm to 2:59pm
        printf ("3:15 p.m., arriving at 4:25 p.m.");
        flightCost = 226;
    }
    else if (hour == 3 && minutes <= 15 && timePeriod == 'p') { // 3:00pm to 3:15pm
        printf ("3:15 p.m., arriving at 4:25 p.m.");
        flightCost = 226;
    }
    else if (hour == 3 && minutes > 15 && timePeriod == 'p') { // 3:16pm to 3:59pm
        printf ("4:15 p.m., arriving at 5:25 p.m.");
        flightCost = 226;
    }
    else if (hour == 4 && minutes <= 15 && timePeriod == 'p') { // 4:00pm to 4:15pm
        printf ("4:15 p.m., arriving at 5:25 p.m.");
        flightCost = 226;
    }
    else if (hour == 4 && minutes > 15 && timePeriod == 'p') { // 4:16pm to 4:59pm
        printf ("5:15 p.m., arriving at 6:25 p.m.");
        flightCost = 401;
    }
    else if (hour == 5 && minutes <= 15 && timePeriod == 'p') { // 5:00pm to 5:15pm
        printf ("5:15 p.m., arriving at 6:25 p.m.");
        flightCost = 401;
    }
    
    // TASK 3: Do you need a hotel?
    
    printf ("\n\nWould you like a hotel in Montreal - enter 0 for no; 1 for yes? ");
    scanf ("%d", &hotelNeed);
    
    if (hotelNeed == 1) { // The customer asked for a hotel
        printf ("\nThere are 3 hotels:");
        printf ("\n1. Marriott: $248 per night");
        printf ("\n2. Sheraton: $90 per night");
        printf ("\n3. Double Tree: $128 per night");
        
        printf ("\n\nYour choice?:");
        scanf ("%d", &hotelChoice);
        
        printf ("\nHow many days in Montreal?");
        scanf ("%d", &numDays);
        
        if (hotelChoice == 1) { // Marriott
            hotelCost = 248;
            hotelCost = hotelCost * numDays; // total cost of hotel
        }
        else if (hotelChoice == 2) { // Sheraton
            hotelCost = 90;
            hotelCost = hotelCost * numDays; // total cost of hotel
        }
        else if (hotelChoice == 3) { // Double Tree
            hotelCost = 128;
            hotelCost = hotelCost * numDays; // total cost of hotel
        }
    }
    
    // TASK 4: Do you need a ride to the hotel?
    
    if (hotelNeed == 1) {
        printf ("\nWould you like a ride from airport to hotel? - enter 0 for no; 1 for yes ");
        scanf ("%d", &rideNeed);
        if (rideNeed == 1) {
            if (hotelChoice == 1) { // Marriott
                rideCost = 0;
            }
            else if (hotelChoice == 2) { // Sheraton
                rideCost = 25;
            }
            else if (hotelChoice == 3) { // Double Tree
                rideCost = 20;
            }
        }
        else if (rideNeed == 0) {
            rideCost = 0;
        }
    }
    
    // TASK 5: Total cost (before taxes)
    
    totalCost = flightCost + hotelCost + rideCost;
    
    printf ("\nNow enter your day of birth to qualify for discount2: ");
    scanf ("%d", &dayOfBirth);
    
    printf ("\nYour total cost comes to: ");
    
    printf ("\n\nCost of closest departure flight: $ %d", flightCost);
    printf (".00");
    
    printf ("\nCost of Hotel for %d", numDays);
    printf (" days: $ %d", hotelCost);
    printf (".00");
    
    printf ("\nCost of Ride: $ %d", rideCost);
    printf (".00");
    
    printf ("\n\nTotal cost before tax: $ %d", totalCost);
    printf (".00");
    
    // TASK 6: Freebees
    
    if (totalCost % 11 == 0) { // condition for discount1
        totalAfterDiscounts = totalCost - (totalCost * 0.05); // calculates total cost after discount1
        discountOne = 1; // 1 means discount1 was applied
    }
    else {
        discountOne = 0; // 0 means discount1 was NOT applied
        totalAfterDiscounts = totalCost; // convert total cost from an integer into a floating point number
    }
    
    if (discountOne == 1) { // discount1 was applied
        printf ("\n\nYou get a 5%% discount because the total cost was a multiple of 11 :)");
    }
    else if (discountOne == 0) { // discount1 was NOT applied
        printf ("\n\nSorry - you missed out on 5%% discount because the total cost was not a multiple of 11");
    }
    
    sumOfDigits = 1 + (dayOfBirth - 1) % 9;
    
    if (totalCost % sumOfDigits == 0) {
        discountTwo = 1; // 1 means discount2 was applied
        totalAfterDiscounts = totalAfterDiscounts - (totalAfterDiscounts * 0.05); // calculates total after discount2
    }
    else {
        discountTwo = 0; // 0 means discount2 was NOT applied
    }
    
    if (discountTwo == 1 && discountOne == 0) { // discount1 was applied and discount2 was NOT applied
        printf ("\nYou get an additional 5%% discount because the total cost after discount1 was a multiple of the sum of digits in your day of birth :)");
    }
    else if (discountTwo == 1 && discountOne == 1) { // discount1 and 2 were applied
        printf ("\nYou get the second 5%% discount because the total cost after discount1 was a multiple of the sum of digits in your day of birth :)");
    }
    else if (discountTwo == 0) { // discount2 was NOT applied
        printf ("\nSorry - you missed out on the additional 5%% discount because the total cost after discount1 was not a multiple of the sum of digits in your day of birth");
    }
    
    printf ("\n\nTotal cost after discounts 1 and 2: $ %.2f", totalAfterDiscounts);
    
    // TASK 7: Net cost
    
    totalWithTax = totalAfterDiscounts * 1.13; // calculates total cost with tax
    printf ("\n\nFinally, your total cost after taxes: $ %.2f", totalWithTax);
    
    return 0;
}