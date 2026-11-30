#ifndef CARSIMULATION_UILAYOUT_H
#define CARSIMULATION_UILAYOUT_H
#pragma once


namespace UiLayout {

    // Window
    inline constexpr int kInitialWidth = 1600;
    inline constexpr int kInitialHeight = 900;

    // General layout
    inline constexpr float kOuterMargin = 20.0f;
    inline constexpr float kColumnGap = 20.0f;
    inline constexpr float kSidebarRatio = 1.0f / 3.0f;

    // Tabs and panels
    inline constexpr float kHeaderHeight = 35.0f;
    inline constexpr float kPanelGap = 10.0f;
    inline constexpr float kTabSpacing = 3.5f;
    inline constexpr int kSidebarTabCount = 3;

    // Exit dialog
    inline constexpr float kExitDialogWidth = 400.0f;
    inline constexpr float kExitDialogHeight = 160.0f;

    // Derived layout values
    inline constexpr float kPanelTop =
        kOuterMargin + kHeaderHeight + kPanelGap;

}
#endif //CARSIMULATION_UILAYOUT_H
