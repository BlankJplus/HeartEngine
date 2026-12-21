#include <memory/heartmem.h>
#include <memory/hmemorytype.h>
/*
Copyright for BlankJplus - Apache 2.0
*/

bool hteinitMemory(HMemory_Init* flags, ...){return true;}

void htecreateStatck(int* size){}

void htepresetMemory(int index, HAction_Type* type){}

void htesetMemory(size_t* memory, HAction_Type* type, ...){}

void htesetGroupMemory(HStack_Item* item, ...){}

void hteeditMemory(int index, HStack_Item* item){}

void htepossetMemory(int index, size_t* memory){}

bool htetestMemory(int index){return true;}

bool htetestGroupMemory(int index, ...){return true;}

bool htetestAllMemory(){return true;}

void htecleanMemory(int index){}

void hteclearMemory(){}

void htecontinueMemory(){}

void htebreakMemory(){}

void htereturnMemory(){}

void htefinalMemory(){}

void hteendMemory(){}

void hteReleaseMemory(){}