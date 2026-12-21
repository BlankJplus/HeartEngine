#pragma once
/*
Copyright for BlankJplus - Apache 2.0
Credits:
    team sdl{},
    team webgpu{},
    team miniaudio{},
    team enet{}
*/
#include <SDL3/SDL.h>
#include <webgpu/webgpu.h>
#define MINIAUDIO_IMPLEMENTATION
#include "miniaudio.h"
#include <enet/enet.h>

/*mains structs for HeartEngine
*/
typedef struct{
    SDL_Window* window;
    int width;
    int height;
    bool setMemory;
}Heart_Window;

typedef enum{
    RED,
    BLUE,
    YELLOW,
    ORANGE,
    GREEN,
    PURPLE,
    PINK,
    WHITE,
    GRAY,
    BLAK
}Heart_Color;

typedef struct{
    WGPUInstance instance;
    WGPUAdapter adapter;
    WGPUDevice device;
    WGPURenderPassEncoder renderPass;
    WGPUTextureFormat surfaceFormat;
    Heart_Color color;
    bool setMemory;
}Heart_WGpu;

typedef struct{
    char* pathFile;
    int volume;
    int speed;
    bool setMemory;
}Heart_Sound;

typedef struct Heart_Network{
    bool setMemory;
};

typedef struct{
  Heart_Window window; 
  Heart_WGpu wgp;
  Heart_Sound sound;
  Heart_Network net;
}HeartEngine;

//Functions for build window e events, play audios e connect hardware e network

bool initHeart();

void htecreateWindow(HeartEngine* heart);

void htecreateHardware(HeartEngine* heart);

void htecreateCommand(HeartEngine* heart);

void htesendCommand(HeartEngine* heart);

void htecreateSurface(HeartEngine* heart);

void htesetColorInSurface(HeartEngine* heart);

void htesetIconApp(HeartEngine* heart);

bool htedefineEventType(SDL_EventType* type, void (*action)(void));

bool htedefineEventScan(SDL_Scancode* scan, void (*action)(void));

void hteplaySound(HeartEngine* heart);

void htecreateServer(HeartEngine* heart);

void htecreateServerClient(HeartEngine* heart);

void htemanagerServerHost(HeartEngine* heart);

void htesendPacketPeer(HeartEngine* heart);

void htedesconnectPacketPeer(HeartEngine* heart);

void hteconnectServer(HeartEngine* heart);

void hteWindowRelease();

void hteHardwareRelease();

void hteSoundRelease();

void hteServerClientRelease();

void hteServerRelease();
