#include <hearteng.h>
#include <linux/undergraund.h>
#include <windows/undergraund.h>

/*
Copyright for BlankJplus - Apache 2.0
Credits:
    team sdl{},
    team webgpu{},
    team miniaudio{},
    team enet{}
*/

bool initHeart(){}

void htecreateWindow(HeartEngine* heart){}

void htecreateHardware(HeartEngine* heart){}

void htecreateCommand(HeartEngine* heart){}

void htesendCommand(HeartEngine* heart){}

void htecreateSurface(HeartEngine* heart){}

void htesetColorInSurface(HeartEngine* heart){}

void htesetIconApp(HeartEngine* heart){}

bool htedefineEventType(SDL_EventType* type, void (*action)(void)){}

bool htedefineEventScan(SDL_Scancode* scan, void (*action)(void)){}

void hteplaySound(HeartEngine* heart){}

void htecreateServer(HeartEngine* heart){}

void htecreateServerClient(HeartEngine* heart){}

void htemanagerServerHost(HeartEngine* heart){}

void htesendPacketPeer(HeartEngine* heart){}

void htedesconnectPacketPeer(HeartEngine* heart){}

void hteconnectServer(HeartEngine* heart){}

void hteWindowRelease(){}

void hteHardwareRelease()

void hteSoundRelease(){}

void hteServerClientRelease(){}

void hteServerRelease(){}
