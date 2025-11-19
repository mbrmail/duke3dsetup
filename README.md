# Duke Nukem 3D Setup Program

[🇷🇺 Русская версия](README_RU.md)

## Description

Rare source code of the setup program (SETUP) for **Duke Nukem 3D** under DOS operating system. Developed by Mark Dochtermann for Apogee Software Ltd. and 3D Realms Entertainment.

## Copyright
- © 1995 Apogee Software Ltd.
- © 1995 3D Realms Entertainment

## Screenshot

![Duke Nukem 3D Setup Interface](./images/setup-screenshot.png)

*Text-based interface of the setup program with menu for sound card selection, screen resolution, and controls configuration*

## Development History and Notes

### Purpose
The Setup program was intended for use in all future Apogee and 3D Realms games, including games using Build and Polytex engines. The only game that didn't use this program was XenoPhage (at the developer's request).

### Distribution Structure
- **SETUP/** - Source code of the main setup program
- **LAUNCH/** - Launcher program for executing setup
- **TEST/** - Test program with configuration usage examples
- **MACT/** - Portable MACT library from Apogee DIPS

### Key Files
- **COMMON.H** - Main program settings (game name, etc.)
- **GAMEDEFS.H, FUNCTION.C, FUNCTION.H** - Files for game integration
- **FUNCTION.INI and DEFAULTS.INI** - Configuration files processed by MAKEHEAD

## Compilation and Usage

### Compilation Requirements
- Program supports both protected mode and real mode DOS
- Compilation mode set in makefile via `compiler_type`
- Real mode recommended for shareware versions (reduces size from 500KB to 60KB)

### Build Process
1. Run MAKEHEAD when modifying FUNCTION.INI and DEFAULTS.INI
2. Compile the main SETUP program
3. Integrate GAMEDEFS.H, FUNCTION.C and FUNCTION.H into your game

## Implementation Features

### Current Support
- Optimized for BUILD engine games
- Network solutions support via COMMIT.DAT
- Modular architecture for easy adaptation

### Network Capabilities
The program generates **COMMIT.DAT** file for drivers:
- SERIAL (serial port)
- MODEM (modem connection)
- IPX (network play)
- LANTASTIC (network play)

For alternative network solutions, it's recommended to parse COMMIT.DAT or contact the author.

## Version History

### Version 1.0
- **05/22/1995** - First complete build of setup and utilities
- **07/22/1995** - Initial bug fixes
- **08/03/1995** - Version history moved to README.TXT

## Contact Information

**Mark Dochtermann**  
Programming Director  
Apogee Software  

- Phone: (214) 271-1365 ext. 210
- Email: paradigm@metronet.com
- Email: mark.dochtermann@swcbbs.com
- Compuserve: 76746,3357

## Licensing

The network driver (SERIAL/MODEM/IPX/LANTASTIC) is available upon request. Commercial use requires coordination with Apogee Software.

---

*Note: This program is an important configuration tool for classic Apogee/3D Realms games and represents historical value as an example of DOS platform development.*
