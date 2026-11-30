#include "Application.h"
#include "raylib.h"
#include "Window.h"

void Application::run() {
    window_.openWindow();

    
    while (!shouldEndApp_) {
        window_.updateExitConfirmation();

        BeginDrawing();
        ClearBackground(RAYWHITE);

        window_.renderSidebar(sidebarTab_);
        window_.renderViewport(viewportMode_, playbackStatus_,computeStatus_);


        window_.renderExitConfirmation(shouldEndApp_);
        EndDrawing();
    }
    window_.closeWindow();
}

