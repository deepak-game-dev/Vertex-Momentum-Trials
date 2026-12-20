# VERTEX: Momentum Trials

A third-person obstacle-course platformer built in Unreal Engine with C++ and Blueprints. The player navigates platforms, avoids hazards, collects points and races against a countdown timer to reach the finish line.

## Demo Video

▶️ [Watch VERTEX: Momentum Trials — C++ Third-Person Platformer Demo](https://youtu.be/DSu3BRYoXOw)



## Gameplay

1. Run and jump across platforms, avoiding hazards.
2. Collect coins to raise your score.
3. Pass checkpoints, so a fall sends you back to the last one you reached.
4. Beat the countdown timer and reach the finish line to win.

## Gameplay systems

- Character movement with sprint and crouch.
- Dynamic moving platforms.
- Collision and hazard detection.
- Checkpoint and respawn system.
- Collectible and score management.
- Countdown timer with time-up and victory conditions.
- Finish line and level completion.

## Code overview

| File | Responsibility |
|---|---|
| `VERTEXCharacter` | Third-person character: movement, sprint, crouch and camera |
| `VertexGameMode` | Countdown timer, score and level state |
| `MovingPlatform` | Dynamic moving platform |
| `Checkpoint` | Checkpoint and respawn point |
| `KillZone` | Hazard detection |
| `ScoreCoin` | Collectible and scoring |
| `FinishLine` | Finish line and victory condition |

Source files are in `Source/VERTEX`.

## Building

Requirements: Unreal Engine with C++ support, and Visual Studio with the "Game development with C++" workload.

1. Clone the repository.
2. Right-click `VERTEX.uproject` and choose **Generate Visual Studio project files**.
3. Open the generated `.sln` file and build the project in the **Development Editor** configuration.
4. Open `VERTEX.uproject` and press Play.

## Credits

Built on Epic's Third Person C++ template, which provides the base character setup, mannequin model and animations.

## Links

- Portfolio: https://deepak-game-dev.github.io
- YouTube channel: https://www.youtube.com/@DeepakGameDev
- LinkedIn: https://www.linkedin.com/in/deepak-game-dev/
