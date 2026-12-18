#include <stdio.h>

int main() {
    // --- Variables for input and costs ---
    int computer_count, peripheral_count = 0;
    int service_hour;
    char self_delivery; // 'y' for yes, 'n' for no

    double base_fee = 0;
    double additional_fee = 0;
    double total_cost = 0;

    // --- Collect input from the user ---
    printf("--- Computer Service Cost Calculator ---\n");
    printf("Enter the number of computers: ");
    scanf("%d", &computer_count);

    // Only ask for peripherals when there are 3 or more computers
    if (computer_count >= 3) {
        printf("Enter the number of peripherals (keyboard, mouse, etc.): ");
        scanf("%d", &peripheral_count);
    }

    printf("Enter the service hour (24-hour format, e.g. 14 for 2 PM): ");
    scanf("%d", &service_hour);

    printf("Will the customer drop off and pick up the items themselves? (y/n): ");
    scanf(" %c", &self_delivery); // Space before %c avoids leftover newline in the buffer

    // --- Step 1: Determine base and additional fees ---
    if (computer_count >= 1 && computer_count <= 2) {
        base_fee = 50;
        additional_fee = 0;
    } else if (computer_count >= 3 && computer_count <= 10) {
        base_fee = 100;
        additional_fee = 10 * peripheral_count;
    } else if (computer_count > 10) {
        base_fee = 500;
        additional_fee = 10 * peripheral_count;
    }

    // --- Step 2: Adjust the base fee by service hour ---
    // Working hours are assumed to be 09:00 - 17:00
    if (service_hour < 9 || service_hour > 17) {
        printf("\n-> Base fee doubled because the service is outside working hours.\n");
        base_fee = base_fee * 2;
    }

    // --- Step 3: Compute the subtotal ---
    total_cost = base_fee + additional_fee;

    // --- Step 4: Apply the self drop-off discount ---
    if (self_delivery == 'y' || self_delivery == 'Y') {
        printf("-> Total cost halved for self drop-off and pick-up.\n");
        total_cost = total_cost / 2;
    }

    // --- Show the final result ---
    printf("\n------------------------------------------\n");
    printf("Final Total Service Cost: $%.2f\n", total_cost);
    printf("------------------------------------------\n");

    return 0;
}
