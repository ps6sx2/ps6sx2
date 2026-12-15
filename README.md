# ps6sx2 Windows

**C++20** display-target configuration and cover-shelf verifier for **PS6SX2** (`@sword_pdf` / Sword)—tracking the homebrew PlayStation 2 core running concurrently inside **Grand Theft Auto VI** on PS5 Pro and blitting live frames onto Jason's living-room **JoySystem** television texture.

<p align="center">

## In-World TV Framebuffer Bridge (C++)

- **Shelf & BIOS Manifest (`src/shelf_index.cpp`)** — indexes PS2 disc IDs (`GTA: Vice City Stories`, `Ratchet & Clank: Up Your Arsenal`, `Shadow of the Colossus`), `8 MB` memory-card images, and TV render dimensions.
- **Host Input Pass-Through (`configs/ps6sx2_tv.json`)** — binds host-to-guest controller focus, audio routing, and instant toggle shortcuts.

```bash
cmake -B build && cmake --build build
```

<p align="center">

## Cover Shelf & Memory Card Map

| Shelf Title | Serial ID | Memory Card | TV Target Resolution |
| --- | --- | --- | --- |
| `GTA: Vice City Stories` | `SLUS-21590` | `mcd0_8mb.ps2` | `640x448 -> Host GPU Texture` |
| `Ratchet & Clank: Up Your Arsenal` | `SCUS-97353` | `mcd0_8mb.ps2` | `640x448 -> Host GPU Texture` |
| `Shadow of the Colossus` | `SCUS-97472` | `mcd1_8mb.ps2` | `640x448 -> Host GPU Texture` |
