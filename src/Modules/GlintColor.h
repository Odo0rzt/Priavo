#pragma once

namespace GlintColor {
    static bool enabled = false;
    static float color[4] = { 0.5f, 0.0f, 1.0f, 1.0f };

    inline void Init() {}
    inline void SetEnabled(bool state) { enabled = state; }
    inline bool IsEnabled() { return enabled; }
    inline void SetColor(float r, float g, float b, float a = 1.0f) {
        color[0] = r;
        color[1] = g;
        color[2] = b;
        color[3] = a;
    }
    inline const float* GetColor() { return color; }
    inline void Update() {
        if (!enabled) return;
        // Enchantment glint color override logic
    }
}
