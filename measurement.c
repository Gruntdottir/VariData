//
// Created by Gruntdottir on 01.03.26.
//
#include <stdio.h>
#include "VariData.h"


void printConvertMeasurement() {

    float fMeasurement[3] = {3.14f, 1.602f, 9.8f};
    int iMeasurement[3];

    for (int i=0; i<3; i++) {
        iMeasurement[i] = (int) fMeasurement[i];
        printf("fMeasurement[%d] = %.2f -> iMeasurement[%d] = %d\n",
            i, fMeasurement[i], i, iMeasurement[i]);
    }
}