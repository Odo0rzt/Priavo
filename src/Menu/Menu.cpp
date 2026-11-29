#include "Menu.h"
#include <imgui.h>
#include "../Modules/BlockOutline.h"
#include "../Modules/FpsCounter.h"
#include "../Modules/Zoom.h"
#include "../Modules/Gyro.h"
#include "../Modules/GlintColor.h"

namespace Menu {
    static bool blockOutlineEnabled = false;
    static bool fpsCounterEnabled = true;
    static bool zoomEnabled = false;
    static bool gyroEnabled = false;
    static bool glintColorEnabled = false;

    void Init() {
        // Initialize ImGui context/style if needed
    }

    void Render() {
        ImGui::Begin("Priavo Client");

        ImGui::Checkbox("Block Outline", &blockOutlineEnabled);
        ImGui::Checkbox("FPS Counter", &fpsCounterEnabled);
        ImGui::Checkbox("Zoom", &zoomEnabled);
        ImGui::Checkbox("Gyro", &gyroEnabled);
        ImGui::Checkbox("Glint Color", &glintColorEnabled);

        BlockOutline::SetEnabled(blockOutlineEnabled);
        FpsCounter::SetEnabled(fpsCounterEnabled);
        Zoom::SetEnabled(zoomEnabled);
        Gyro::SetEnabled(gyroEnabled);
        GlintColor::SetEnabled(glintColorEnabled);

        ImGui::End();
    }
}
