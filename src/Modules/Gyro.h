#pragma once

namespace Gyro {
    static bool enabled = false;
    static float sensitivity = 1.0f;

    inline void Init() {}
    inline void SetEnabled(bool state) { enabled = state; }
    inline bool IsEnabled() { return enabled; }
    inline void SetSensitivity(float sens) { sensitivity = sens; }
    inline float GetSensitivity() { return sensitivity; }
    inline void Update() {
        if (!enabled) return;
        // Gyroscope camera rotation logic
    }
}
