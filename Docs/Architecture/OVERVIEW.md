# Architecture overview

## Scope
The project is an original Unreal Engine 5 open-world game prototype. The architecture is inspired by broadly documented game-development practices and publicly observable player-facing behavior. It is not a reconstruction of any unavailable proprietary implementation.

## Runtime layers

### Engine layer
Unreal Engine owns rendering, physics integration, animation evaluation, audio, input plumbing, asset loading, and platform abstraction. Prefer engine systems over reimplementing them without a measured reason.

### Framework layer
Owns game instance, game mode, player controller, pawn, game state, save-game coordination, and high-level lifecycle.

### Simulation layer
Separate systems will own NPC decision-making, ambient population, traffic, law-enforcement response, time-of-day, and world events. Systems should communicate through narrow interfaces, gameplay tags, and events rather than direct references to unrelated actors.

### Content layer
Maps, World Partition cells, Data Layers, level instances, assets, and data assets. Large-world content must be streamable and partitioned; a single monolithic level is not an acceptable final architecture.

### Presentation layer
HUD, menus, accessibility options, camera presentation, audio mix, and feedback.

## Initial module boundaries
The first runtime module is intentionally small. Future code should be grouped by responsibility:

- Core: shared types, configuration, subsystem interfaces.
- Player: character, controller, camera, input, interaction.
- World: world state, time, districts, points of interest.
- Streaming: streaming policy and World Partition integration.
- AI: reusable NPC decision and perception components.
- Traffic: vehicle population and road graph simulation.
- Vehicles: player and ambient vehicle behavior.
- Law: wanted-state and response orchestration.
- Missions: objectives, mission state, scripting boundaries.
- Save: versioned persistence and migration.

These are logical boundaries first; they should become separate Unreal modules only when build ownership or dependency isolation justifies it.

## Large-world strategy
Use World Partition for spatially managed world content, Data Layers for state variants, and Level Instances for reusable authored areas. Keep persistent global state out of transient streamed actors. Any custom streaming manager must complement, not fight, the engine's World Partition runtime.

## Performance strategy
Set budgets only after establishing target hardware and a representative test map. Profile CPU, GPU, memory, streaming hitches, actor counts, and simulation cost independently. Use distance-based simulation tiers for ambient entities and deterministic seeds where reproducibility matters.

## Quality gates
- Every system has a documented owner and lifecycle.
- No hard dependency from global systems to individual streamed actors.
- Save data is versioned.
- Simulation can be tested without rendering where practical.
- Performance claims require repeatable profiling captures.
