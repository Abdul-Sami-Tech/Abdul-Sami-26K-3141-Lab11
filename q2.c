#include <stdio.h>
struct Room {
    int room_no;
    char room_type[20];
    int no_of_occupants;
    int daily_rent;
};
void inputinfo(struct Room arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("\n--- Room %d ---\n", i + 1);
        printf("Enter Room Number : ");
        scanf("%d", &arr[i].room_no);
        printf("Enter Room Type : ");
        scanf(" %19[^\n]", arr[i].room_type);
        printf("Enter No. of Occupants : ");
        scanf("%d", &arr[i].no_of_occupants);
        printf("Enter Daily Rent : ");
        scanf("%d", &arr[i].daily_rent);
    }
}
void displayinfo(struct Room arr[], int size) {
    int i;
    int total_rent = 0;
    printf("\n================ ROOM RECORDS ================\n");
    for (i = 0; i < size; i++) {
        printf("Room No: %d | Type: %s | Occupants: %d | Daily Rent: %d\n",
               arr[i].room_no,
               arr[i].room_type,
               arr[i].no_of_occupants,
               arr[i].daily_rent);

        total_rent += arr[i].daily_rent;
    }
    printf("==============================================\n");
    printf("Total Daily Rent of all rooms: %d\n", total_rent);
}
int main() {
    struct Room arr[5];
    inputinfo(arr, 5);
    displayinfo(arr, 5);
    return 0;
}
