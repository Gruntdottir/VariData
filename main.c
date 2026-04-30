//
// Created by Gruntdottir on 01.03.26.
//

#include <stdio.h>
#include "variData.h"

//Deklaration und Initialisierung Variable
double circleArea = 0.0;

int main(void) {
    // Name mit Initialisierung "Penelope"
    static char preName[50] = "Penelope";
    // Ausgabe Name Penelope
    printf("%s\n", preName);
    //Aufruf Funktion printPerson()
    printPerson();
    //Aufruf Funktion printConvertMeasurement()
    printConvertMeasurement();
    return 0;
}