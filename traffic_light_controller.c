#include "stdio.h"

int main() {
    // LED control variables
    int led_red = 0;      // 0 = OFF, 1 = ON
    int led_green = 1;    // Initial state: GREEN ON
    
    /* 
     * Main control loop
     * Simulates traffic light sequence
     */
    printf("Traffic Light Controller\n");
    printf("Red LED: %d\n", led_red);
    printf("Green LED: %d\n", led_green);
    
    return 0;  // Success
}
