#include <iostream>
#include "Menu/Menu.h"
#include "Modules/BlockOutline.h"
#include "Modules/FpsCounter.h"
#include "Modules/Zoom.h"
#include "Modules/Gyro.h"
#include "Modules/GlintColor.h"

void InitClient() {
    BlockOutline::Init();
    FpsCounter::Init();
    Zoom::Init();
    Gyro::Init();
    GlintColor::Init();
    Menu::Init();
}

void RenderClientFrame() {
    BlockOutline::Update();
    FpsCounter::Update();
    Zoom::Update();
    Gyro::Update();
    GlintColor::Update();
    Menu::Render();
}

extern "C" void ClientEntryPoint() {
    InitClient();
    RenderClientFrame();
}
