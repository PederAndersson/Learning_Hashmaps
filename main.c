#include <stdio.h>
#define CAP 11
#define EMPTY_KEY 0
typedef struct {
    int key;
    int value;
} Entry;
typedef struct {
    Entry table[CAP];
    int size; // antal insatta element (ungefär som "count")
} HashMap;
/*
f() = hashfunktion.
TODO (Steg 1): implementera så att den mappar key -> index
0..CAP-1
*/
int f(int key) {
    if (key == EMPTY_KEY) {return -1;}
    int hashIndex = key % CAP;
    return hashIndex;
}
/*
TODO (Steg 2): initiera map så att alla rutor är tomma
(key=EMPTY_KEY)
*/
void init(HashMap* map) {
    // TODO: map->size = 0; och sätt alla table[i].key = EMPTY_KEY
}
/*
TODO (Steg 3): put(key,value)
- insert om tomt
- update om samma key redan finns
*/
void put(HashMap* map, int key, int value) {
    // TODO: implementera
}
/*
TODO (Steg 4): get(key, &outValue)
Returnera 1 om hittad, annars 0.
*/
int get(HashMap* map, int key, int* outValue) {
    // TODO: implementera
    return 0;
}
/*
TODO (Steg 5): skriv ut tabellen pedagogiskt
*/
void printTable(HashMap* map) {
    // TODO: implementera
}
int main(void) {
    HashMap map;
    init(&map);
    // Dessa keys är valda för att skapa kollisioner när CAP=11
    put(&map, 15, 150);
    put(&map, 26, 260);
    put(&map, 37, 370);
    printTable(&map);
    int v = 0;
    if (get(&map, 26, &v)) {
        printf("\nget(26) -> %d\n", v);
    } else {
        printf("\nget(26) -> NOT FOUND\n");
    }
    if (get(&map, 99, &v)) {
        printf("get(99) -> %d\n", v);
    } else {
        printf("get(99) -> NOT FOUND\n");
    }
    // Visa update (samma key igen)
    put(&map, 26, 999);
    printTable(&map);
    return 0;
}