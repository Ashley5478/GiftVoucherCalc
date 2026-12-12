/*
This is the department store gift voucher change calculator that calculates the best yield in cash, 
depending on the type of vouchers you own and the price you will pay.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
typedef struct VoucherType {
    int brand;  // 0: Shinsegae, 1: Hyundai, 2: Lotte
    int value;  // Face value (1000, 2000, 5000, 10000, 30000, 50000, 100000, 300000, 500000)
    int type;   // 0: Regular, 1: Scratch, 2: Free gift (Not eligible for revenue tax benefit)
};
*/

int Threshold(int amount_func);

int main() {
    int amount = 0, voucher_threshold = 0;
    /*    
    printf("Initializing\n");
        
        int barcode[20];
        int barcode_type = 0; // 0: EAN13, 1: ITF

        int shinsegae_emart_issue_code[3];
        int shinsegae_emart_value[3]; // Two digits, AB. int Value = A*10^B
        int shinsegae_emart_serial[9];

        printf("Enter the Barcode Number:\n");
        scanf("%d",&barcode);
        */
    printf("The purchase amount in KRW will be rounded down to the nearest 10 Won.\n");
    printf("Enter the purchase amount:\n");
    //https://stackoverflow.com/questions/3893615/why-scanf-must-take-the-address-of-operator
    //"Because C only has "pass-by-value" parameters, so to pass a 'variable' to put a value into, you have to pass its address (or a pointer to the variable)."
    scanf("%d",&amount); // Purchase amount due and pass this input to the address of variable "amount"
    
    voucher_threshold = Threshold(amount);
    if(voucher_threshold == -1) {
        printf("The purchase value cannot be negative.");
        return 1;
    }
    else if (voucher_threshold == 0) {
        printf("Happy window shopping!");
        return 1;
    }
    else {
        printf("The maximum amount you can pay using your voucher is KRW %d, rounded down to the nearest integer.", voucher_threshold);
    }

}

/*
int BarcodeDecoder(int *Barcode) {
    int barcode_type = -1;
    if(strlen(barcode) == 13) BarcodeType = 0;
    else if(strlen(barcode) == 16) BarcodeType = 1;
    else barcode_type = -1;
    return barcode_type;
}
    */

int EAN13Checksum(int barcode_func) {    // EAN13: For SSG and Lotte
    // Use https://github.com/ryankurte/EAN13/blob/master/ean13.c
    char barcode_func_string[15] = "";
    sprintf(barcode_func_string, "%d", barcode_func); // Converts barcode number into string format

    // Please add the string length checker so that it accepts 12 or 13 digit numbers
    
}

int ITFChecksum(int barcode_func) {   // ITF: For Hyundai
    
}

int Threshold(int amount_func) {    // Key logic that determines the maximum voucher value you can spend in one transaction
    int threshold_func = 0;
    float intermediate = 0;

    //Rounding down to nearest 10 Won
    if(amount_func == 0) return 0; // Invalid amount (No purchase, div by zero filter)
    int amount_func /= 10;
    int amount_func *= 10;

    //Percentage logic
    if(amount_func < 0) return -1; // Invalid amount (Negative number)
    else if(amount_func == 0) return 0; // Invalid amount (No purchase)
    else if(amount_func <= 10000) {
        intermediate = (float) amount_func / 0.8;
        return (int) intermediate;  // Rounds down to nearest integer
    }
    else {
        intermediate = (float) amount_func / 0.6;
        return (int) intermediate;
    }
}

void VoucherPickerFree(int amount) { // Unlimited amount of voucher available
    
}

void VoucherPickerRestrained() { // Limited voucher combinations available

}