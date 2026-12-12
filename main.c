/*
This is the department store gift voucher change calculator that calculates the best yield in cash, 
depending on the type of vouchers you own and the price you will pay.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
typedef struct VoucherType {
    int Brand;  // 0: Shinsegae, 1: Hyundai, 2: Lotte
    int Value;  // Face value (1000, 2000, 5000, 10000, 30000, 50000, 100000, 300000, 500000)
    int Type;   // 0: Regular, 1: Scratch, 2: Free gift (Not eligible for revenue tax benefit)
};
*/

int Threshold (int AmountFunc);

int main () {
    int Amount = 0, VoucherThreshold = 0;
    /*    
    printf("Initializing\n");
        
        int Barcode[20];
        int BarcodeType = 0; // 0: EAN13, 1: ITF

        int ShinsegaeEmart_IssueCode[3];
        int ShinsegaeEmart_Value[3]; // Two digits, AB. int Value = A*10^B
        int ShinsegaeEmart_Serial[9];

        printf("Enter the Barcode Number:\n");
        scanf("%d",&Barcode);
        */
    printf("Enter the purchase amount:\n");
    scanf("%d",&Amount);    // Purchase amount due
    
    VoucherThreshold = Threshold(Amount);


}

/*
int BarcodeDecoder (int *Barcode) {
    int BarcodeType = -1;
    if(strlen(Barcode) == 13) BarcodeType = 0;
    else if(strlen(Barcode) == 16) BarcodeType = 1;
    else BarcodeType = -1;
    return BarcodeType;
}
    */

int EAN13_Checksum () {    // For SSG and Lotte
    
}

int ITF_Checksum () {   // For Hyundai
    
}

int Threshold (int AmountFunc) {    // Key logic that determines the maximum voucher value you can spend in one transaction
    int ThresholdFunc = 0;
    float intermediate = 0;
    if (AmountFunc < 0) return -1; // Invalid amount (Negative number)
    else if (AmountFunc == 0) return 0; // Invalid amount (No purchase)
    else if (AmountFunc <= 10000) {
        intermediate = (float) AmountFunc / 0.8;
        return (int) intermediate;  // Rounds down to nearest integer
    }
    else {
        intermediate = (float) AmountFunc / 0.6;
        return (int) intermediate;
    }
}

void VoucherPicker_Free (int Amount) { // Unlimited amount of voucher available
    
}

void VoucherPicker_Restrained () { // Limited voucher combinations available

}