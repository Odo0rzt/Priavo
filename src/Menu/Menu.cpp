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
    static float zoomLevel = 2.0f;
    static float glintColor[4] = { 0.5f, 0.0f, 1.0f, 1.0f };

    void Init() {
        // Initialize ImGui context/style if needed
    }

    void Render() {
        ImGui::Begin("Priavo Client");

        ImGui::Checkbox("Block Outline", &blockOutlineEnabled);
        ImGui::Checkbox("FPS Counter", &fpsCounterEnabled);
        ImGui::Checkbox("Zoom", &zoomEnabled);
        if (zoomEnabled) {
            ImGui::SliderFloat("Zoom Level", &zoomLevel, 1.0f, 10.0f);
        }
        ImGui::Checkbox("Gyro", &gyroEnabled);
        ImGui::Checkbox("Glint Color", &glintColorEnabled);
        if (glintColorEnabled) {
            ImGui::ColorEdit4("Glint RGBA", glintColor);
        }

        BlockOutline::SetEnabled(blockOutlineEnabled);
        FpsCounter::SetEnabled(fpsCounterEnabled);
        Zoom::SetEnabled(zoomEnabled);
        Zoom::SetZoomLevel(zoomLevel);
        Gyro::SetEnabled(gyroEnabled);
        GlintColor::SetEnabled(glintColorEnabled);
        GlintColor::SetColor(glintColor[0], glintColor[1], glintColor[2], glintColor[3]);

        ImGui::End();
    }
}
