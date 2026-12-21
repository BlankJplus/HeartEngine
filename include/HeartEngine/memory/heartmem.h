#pragma once
/*
Copyright for BlankJplus - Apache 2.0
*/
#include "hmemorytype.h"
#include <stdlib.h>
#include <stdbool.h>
/*Main header for memory of HeartEngine
*/
typedef enum{
    HNULL = 0,
    WINDOW = 100,
    EVENT = 200,
    HARDWARE = 300,
    AUDIO = 400,
    NET = 500
}HAction_Type;

typedef enum{
    MINIT_WINDOW,
    MINIT_GPU,
    MINIT_AUDIO,
    MINIT_NET,
    MINIT_FINAL,
    MINIT_TEST,
    MINIT_STACK
}HMemory_Init;

typedef struct{
    int index;
    size_t* memory;//use enums HMemory_MB e HMemory_KB for easy calculations
    HAction_Type* type;
    bool start;
    bool end;
}HStack_Item;

/*Init memory and stack
*/

bool hteinitMemory(HMemory_Init*, ...);

void htecreateStatck(int* size);

/*Alloc memory in levels stages differents
*/

void htepresetMemory(int index, HAction_Type* type);

void htesetMemory(size_t* memory, HAction_Type* type, ...);

void htesetGroupMemory(HStack_Item*, ...);

void hteeditMemory(int index, HStack_Item* item);

void htepossetMemory(int index, size_t* memory);

/*Testing memory in cases differents
*/

bool htetestMemory(int index);

bool htetestGroupMemory(int, ...);

bool htetestAllMemory();

/*Remove item/ns of stack
*/

void htecleanMemory(int index);

void hteclearMemory();

/*Manage the struct of memory in case of errors
*/

void htecontinueMemory();

void htebreakMemory();

void htereturnMemory();

/*Finalize the struct of memory
*/

void htefinalMemory();

void hteendMemory();

void hteReleaseMemory();