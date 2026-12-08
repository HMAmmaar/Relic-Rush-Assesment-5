RELIC RUSH: THE ANCIENT VAULT
=============================

Name: Muhammad Hurzuk
Student ID: INSERT_STUDENT_ID
Module: UCL COMP0204 - Assessment 5

PREREQUISITES (UBUNTU IN VM VIRTUALBOX)
---------------------------------------
Use a terminal window of at least 80 columns x 25 rows.
Install the required packages:

    sudo apt update
    sudo apt install build-essential libncurses-dev pulseaudio-utils

BUILD AND RUN
-------------
Using Make:

    make
    ./relic_rush

Or compile directly with GCC:

    gcc -std=c11 -Wall -Wextra -Wpedantic starterCode.c -lncurses -o relic_rush
    ./relic_rush

CONTROLS
--------
Player 1 (RED):   W (Up), A (Left), S (Down), D (Right)
Player 2 (BLUE):  I (Up), J (Left), K (Down), L (Right), or Arrow Keys
Menu Settings:    A (AI Algorithm), F (Fog), T (Timer: 90/120/180s), Q (Quit)
In-Game:          P (Pause), H (Help), F (Fog), R (Restart), Q (Main Menu)

IMPLEMENTED FEATURES
--------------------
- Three game modes: Solo Run, 2-Player Local, and Human vs AI Bot.
- AI pathfinding with selectable BFS, Dijkstra, and A* (traps have higher cost).
- Fog-aware AI targeting: explores unknown cells when no explored relics are visible, and sidesteps when blocked by the human player.
- Automatic heading movement, single-penalty collision lock, and passable traps.
- Dynamic difficulty: every 5 combined deliveries raises the level (up to Level 5), increases speed, and adds mirrored walls and traps while keeping all open cells connected.
- Live HUD and persistent top-10 leaderboard saved in leaderboard.txt.

EXTRA FEATURES (PART 6)
-----------------------
- Custom ASCII art title screens, pilot callsign registration, and end-of-round trophy screen.
- Non-blocking retro .wav sound effects via paplay (pickup, deliver, levelup, hit, trap, countdown, gameover).
- Large, bold 5-second visual and audio countdown overlay at the end of each round.

FILES INCLUDED
--------------
- starterCode.c    Game engine, pathfinding (BFS/Dijkstra/A*), and ncurses UI
- Makefile         Build configuration
- README.txt       Build instructions, controls, and feature list
- leaderboard.txt  Top 10 scores
- *.wav            Sound effect files (pickup, deliver, levelup, hit, trap, countdown, gameover)
