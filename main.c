/*
This is the department store gift voucher change calculator that calculates the best yield in cash, 
depending on the type of vouchers you own and the price you will pay.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct VoucherType {
    int Brand;  // 0: Shinsegae, 1: Hyundai, 2: Lotte
    int Value;  // Face value (1000, 2000, 5000, 10000, 50000, 100000, 300000, 500000)
    int Type;   // 0: Regular, 1: Scratch, 2: Free gift (Not eligible for revenue tax benefit)
}



int main () 
{
    printf("Initializing");
    int *Barcode;
    int BarcodeType = 0; // 0: EAN13, 1: ITF


    int ShinsegaeEmart_IssueCode[2];
    int ShinsegaeEmart_Value[2]; // Two digits, AB. int Value = A*10^B
    int ShinsegaeEmart_Serial[8];
}

BarcodeDecoder (int *Barcode) {

    return BarcodeType;
}

EAN13_Checksum {    // For SSG and Lotte

}

ITF_Checksum {   // For Hyundai

}