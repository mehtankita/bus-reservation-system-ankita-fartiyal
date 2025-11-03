#include <stdio.h>
#include <string.h>

int main()
{
    char usernames[10][30];
    char passwords[10][30];
    int userCount = 0;
    int choice;

    int totalSeats = 35;
    int availableSeats = 35;
    int fare = 500;

    printf("####################### BUS RESERVATION SYSTEM #############################\n");

    do

    {
        printf("\n1. Sign Up");
        printf("\n2. Login");
        printf("\n3. Exit");
        printf("\nEnter your choice:");
        scanf("%d", &choice);

        if (choice == 1)

        {
            if (userCount < 10)

            {
                int valid = 0;
                while (!valid)

                {
                    printf("Enter new username:");
                    scanf("%s", usernames[userCount]);

                    int len = strlen(usernames[userCount]);
                    if (len < 3)
                        printf("Username must be at least 3 characters long!\n");
                    else
                        valid = 1;
                }

                valid = 0;
                while (!valid)

                {
                    printf("Enter new password: ");
                    scanf("%s", passwords[userCount]);

                    int len = strlen(passwords[userCount]);
                    if (len < 4)
                        printf("Password must be at least 4 characters long!\n");
                    else
                        valid = 1;
                }

                printf("Registration successful!\n");
                userCount++;
            }
            else
            {
                printf("User limit reached!\n");
            }
        }
        else if (choice ==2)
        {
            if (userCount ==0)
            {
                printf("No users registered yet! Please sign up first\n");
                continue;
            }

            char u[30], p[30];
            int found = 0;

            printf("Enter username:");
            scanf("%s",u);

            printf("Enter password:");
            scanf("%s",p);

            for (int i = 0; i < userCount; i++)
            {
                if (strcmp(u, usernames[i]) == 0 && strcmp(p, passwords[i]) ==0)
                {
                    found = 1;
                    printf("\nLogin successful! Welcome, %s\n",u);

                    int userChoice;
                    do
                    {
                        printf("\n=== USER MENU ===");
                        printf("\n1. Book a Ticket");
                        printf("\n2. Cancel a Ticket");
                        printf("\n3. Check Bus Status");
                        printf("\n4. Logout");
                        printf("\nEnter your choice: ");
                        scanf("%d", &userChoice);

                        if (userChoice == 1)
                        {
                            int bus, seat;
                            printf("Enter Bus Number (100–999): ");
                            scanf("%d", &bus);

                            if (bus < 100 || bus > 999)
                            {
                                printf("Invalid Bus Number! Please try again.\n");
                            }
                            else
                            {
                                printf("Enter Number of Seats to Book: ");
                                scanf("%d", &seat);

                                if (seat <= 0)
                                
                                    printf("Invalid seat count!\n");
                                else if (seat > availableSeats)
                                    printf("Not enough seats available!\n");
                                else
                                {
                                    availableSeats -= seat;
                                    printf("\nBooking Successful! %d seats booked on Bus Number %d\n", seat, bus);
                                    printf("Total Fare: Rs. %d\n", seat * fare);
                                }
                            }
                        }
                        else if (userChoice ==2)
                        {
                            int bus, seat;
                            printf("Enter Bus Number to Cancel:");
                            scanf("%d", &bus);

                            printf("Enter Number of Seats to Cancel:");
                            scanf("%d", &seat);

                            if (seat <= 0)
                            
                                printf("Invalid seat count!\n");
                            else if (availableSeats + seat > totalSeats)
                                printf("You cannot cancel more seats than total seats!\n");
                            else
                            {
                                availableSeats += seat;
                                printf("\n*** Cancellation Successful! %d seats cancelled on Bus Number %d ***\n", seat, bus);
                            }
                        }
                        else if (userChoice == 3)
                        {
                            int busNo;
                            printf("Please enter your Bus Number: ");
                            scanf("%d", &busNo);

                            printf("\nBus Number %d Status: On Time", busNo);
                            printf("\nSource City: Delhi");
                            printf("\nDestination City: Mumbai");
                            printf("\nTotal Seats: %d", totalSeats);
                            printf("\nAvailable Seats: %d", availableSeats);
                            printf("\nFare per Seat: Rs. %d\n", fare);
                        }
                        else if (userChoice == 4)
                        {
                            printf("Logged out successfully\n");
                        }
                        else
                        {
                            printf("Invalid choice! Try again\n");
                        }

                    } while (userChoice != 4);

                    break;
                }
            }

            if (found == 0)
            {
                printf("Invalid username or password!\n");
            }
        }
        else if (choice == 3)
        {
            printf("\nThank you for using the Bus Reservation System. Goodbye!\n");
        }
        else
        {
            printf("Invalid choice! Try again\n");
        }

    } while (choice != 3);

    return 0;
}