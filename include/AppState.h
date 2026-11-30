#ifndef CARSIMULATION_UITYPES_H
#define CARSIMULATION_UITYPES_H


namespace AppState {
    enum class SidebarTab {
        Runs,
        Configuration,
        DigitalTwin,
    };

    enum class ViewportMode {
        Empty,
        Live,
        Replay
    };

    enum class PlaybackStatus {
        Stopped,
        Paused,
        Playing,
    };

    enum class ComputeStatus {
        Idle,
        Computing,
        Completed
    };
}


#endif //CARSIMULATION_UITYPES_H
