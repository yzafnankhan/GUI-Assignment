# Sunny Pixel House (PF Lab GUI Assignment)

A C++ Raylib GUI assignment for Programming Fundamentals Lab at the Institute of Space Technology (IST) that renders a 24x24 color-by-number landscape scene alongside a color legend, pixel statistics, and student metadata[cite: 3, 4, 5, 6, 7].

## Overview

The program draws a `900x688` Raylib window titled **Sunny Pixel House** using a `24x24` integer grid (`grid[24][24]`) mapped to nine RGB color codes via `getColor(int)`. At startup, it tallies how many cells each color occupies and displays both the canvas and a summary panel[cite: 5, 6, 7].

## Features

* **24x24 Pixel Canvas:** Grid-rendered scene with cell borders depicting sky, sun, clouds, a house, and a tree[cite: 4, 6, 7].
* **Color Legend:** Swatches and labels for codes `0` through `8` (*Sky Blue*, *Sun Yellow*, *Cloud White*, *Roof Red*, *Wall Cream*, *Door Brown*, *Window Cyan*, *Grass Green*, and *Tree Green*) with per-color pixel counts[cite: 4, 6, 7].
* **Summary Metrics:** Displays total cells (`576`), non-background artwork pixels (`317`), and colors used (`9`)[cite: 5, 7].
* **Footer Card:** Shows student name (`Afnan Ahmad Khan`), roll number (`260201049`), section (`CS-07(A)`), and `Card #01`[cite: 4, 7].

## Project Details

* **Course:** PF Lab (GUI Assignment)[cite: 2, 3]
* **Institution:** Institute of Space Technology (IST)[cite: 2, 3]
* **Submitted To:** Ms. Shakira Musabaig[cite: 3]
* **Submitted By:** Afnan Ahmad Khan (`260201049`, Section `CS-07(A)`)[cite: 3, 4, 7]
* **Source File:** `gui.cpp` (uses `raylib.h` and `<string>`)[cite: 4]

## Build & Run

The PDF attempts to load `/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf` and falls back to Raylib's default font if unavailable[cite: 6]. Link against `raylib` and standard system libraries when compiling `gui.cpp` (exact flags depend on your OS and Raylib installation):

```bash
g++ gui.cpp -o sunny_pixel_house -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./sunny_pixel_house
