# UE Learn ToonTanks

An Unreal Engine C++ learning project based on a simple top-down tank game.

The player controls a tank, aims the turret with the mouse cursor, fires projectiles, and fights automated enemy towers on the `Main` map.

## Project Info

- Engine: Unreal Engine 5.7
- Language: C++
- Default map: `Content/Maps/Main`
- Default game mode: `BP_ToonTanksGameMode`
- Repository: `YYchainsAw/UE_Learn_ToonTanks`

## Gameplay

- Move forward: `W`
- Move backward: `S`
- Turn left: `A`
- Turn right: `D`
- Fire: Left mouse button
- Turret aiming: Mouse cursor position

## Main Systems

- `ABasePawn`
  - Shared base class for tank-style pawns.
  - Owns the capsule collider, base mesh, turret mesh, projectile spawn point, turret rotation, and firing behavior.

- `ATank`
  - Player-controlled pawn.
  - Handles movement, turning, camera setup, mouse aiming, input binding, and destruction behavior.

- `ATower`
  - Enemy pawn.
  - Finds the player tank, checks fire range, rotates toward the player, and fires on a timer.

- `AProjectile`
  - Projectile actor with movement, hit detection, damage application, and impact behavior.

- `UHealthComponent`
  - Reusable health component.
  - Tracks health, listens for damage, and notifies the game mode when an actor dies.

- `AToonTanksGameMode`
  - Tracks the player tank.
  - Handles death events for the tank and towers.

## Project Structure

```text
Config/                 Unreal project settings
Content/                Maps, Blueprints, meshes, materials, effects, and audio
Source/ToonTanks/       C++ gameplay source
ToonTanks.uproject      Unreal project descriptor
```

Generated Unreal and IDE files are intentionally ignored by Git:

```text
Binaries/
DerivedDataCache/
Intermediate/
Saved/
.vs/
.idea/
```

These folders can be regenerated locally by Unreal Engine and Visual Studio.

## Getting Started

1. Clone the repository.

   ```powershell
   git clone https://github.com/YYchainsAw/UE_Learn_ToonTanks.git
   cd UE_Learn_ToonTanks
   ```

2. Open `ToonTanks.uproject` with Unreal Engine 5.7.

3. If Unreal asks to rebuild missing modules, allow it to rebuild.

4. Open the `Main` map if it is not already loaded.

5. Press Play in the Unreal Editor.

## Development Notes

- The Visual Studio solution file is not committed. Generate project files from `ToonTanks.uproject` when needed.
- Keep generated build folders out of source control.
- Commit C++ source, Unreal config, maps, Blueprints, and project assets that are required to open and run the project.

