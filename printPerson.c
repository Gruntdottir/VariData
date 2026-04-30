//
// Created by Gruntdottir on 01.03.26.
//
#include <stdio.h>
#include "VariData.h"
// Struktur zum Speichern von Personendaten
struct personData {
    char gender;                        // Geschlecht
    unsigned int age;                   // Alter in Jahren
    // Struktur in einer Struktur für das Geburtstdatum (Verschachtelte Struktur)
    struct {
        unsigned int day;               // Tag des Geburtsdatum
        unsigned int month;             // Monat des Geburtsdatum
        unsigned int year;              // Jahr des Geburtsdatum
    } birthday;
}
// Array Person in einem initialisiert
person[] = {
    {'f', 40, {4, 6, 1986}},
    {'m', 20, {24, 12, 2006}},
    {'d', 50, {16, 3, 1976}}
};

void printPerson() {
    // Array Personendaten lokal initialisiert
    /*struct personData person[] = {
        {'f', 40, {4, 6, 1986}},
        {'m', 20, {24, 12, 2006}},
        {'d', 50, {16, 3, 1976}}
    };*/
    // Schleife, um die Personendaten aufzurufen
    for (int i = 0; i < sizeof(person) / sizeof(person[0]); i++) {
        // Ausgabe der "Personennummer" -> 1 bis 3
        printf("Person %d:\n", i + 1);
        // Ausgabe Geschlecht
        printf(" Geschlecht: %c\n", person[i].gender);
        // Ausgabe Alter
        printf(" Alter: %u\n", person[i].age);
        // Ausgabe Geburtstag
        printf(" Geburtstag: %u.%u.%u\n",
            person[i].birthday.day,
            person[i].birthday.month,
            person[i].birthday.year);
        printf("\n");
    }
}