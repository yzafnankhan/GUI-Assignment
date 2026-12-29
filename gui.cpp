#include "raylib.h"
#include <string>

using namespace std;

const int SIZE = 24;
const int COLORS = 9;

Color getColor(int code) {
    switch (code) {
        case 0: return Color{92, 168, 232, 255};
        case 1: return Color{255, 224, 70, 255};
        case 2: return Color{248, 250, 255, 255};
        case 3: return Color{210, 62, 62, 255};
        case 4: return Color{245, 228, 192, 255};
        case 5: return Color{138, 82, 42, 255};
        case 6: return Color{112, 224, 245, 255};
        case 7: return Color{76, 175, 80, 255};
        case 8: return Color{40, 128, 56, 255};
        default: return BLACK;
    }
}

int main() {
    string title = "SUNNY PIXEL HOUSE";
    string theme = "Theme: Cozy Landscape (24x24 Color-by-Number)";
    string name = "Afnan Ahmad Khan";
    string roll = "260201049";
    string section = "CS-07(A)";
    string card = "Card #01";

    string names[COLORS] = {
        "Sky Blue", "Sun Yellow", "Cloud White",
        "Roof Red", "Wall Cream", "Door Brown",
        "Window Cyan", "Grass Green", "Tree Green"
    };

    int grid[SIZE][SIZE] = {
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,0,0},
        {0,0,2,2,2,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,0},
        {0,2,2,2,2,2,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,0,0},
        {0,0,0,0,0,0,0,0,0,3,3,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,3,3,3,3,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,3,3,3,3,3,3,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,3,3,3,3,3,3,3,3,0,0,0,0,0,8,8,0,0,0},
        {0,0,0,0,0,3,3,3,3,3,3,3,3,3,3,0,0,0,8,8,8,8,0,0},
        {0,0,0,0,3,3,3,3,3,3,3,3,3,3,3,3,0,8,8,8,8,8,8,0},
        {0,0,0,3,3,3,3,3,3,3,3,3,3,3,3,3,3,8,8,8,8,8,8,0},
        {0,0,0,0,4,4,4,4,4,4,4,4,4,4,4,4,0,8,8,8,8,8,8,0},
        {0,0,0,0,4,4,4,4,4,4,4,4,4,4,4,4,0,0,8,8,8,8,0,0},
        {0,0,0,0,4,6,6,4,4,4,4,4,4,6,6,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,6,6,4,4,4,4,4,4,6,6,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7}
    };

    int count[COLORS] = {0};
    for (int r = 0; r < SIZE; r++) {
        for (int c = 0; c < SIZE; c++) {
            count[grid[r][c]]++;
        }
    }

    int totalCells = SIZE * SIZE;
    int artworkPixels = 0;
    int colorsUsed = 0;
    for (int i = 0; i < COLORS; i++) {
        if (count[i] > 0) colorsUsed++;
        if (i != 0) artworkPixels += count[i];
    }

    Color bg = Color{20, 26, 40, 255};
    Color box = Color{30, 38, 56, 255};
    Color line = Color{220, 230, 245, 255};
    Color gold = Color{255, 224, 70, 255};

    InitWindow(900, 688, "Sunny Pixel House");
    SetTargetFPS(60);

    Font font = LoadFontEx("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf", 32, 0, 0);
    if (font.texture.id == 0) {
        font = GetFontDefault();
    } else {
        SetTextureFilter(font.texture, TEXTURE_FILTER_BILINEAR);
    }

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(bg);

        DrawRectangleLines(15, 15, 870, 658, line);

        DrawRectangle(30, 30, 840, 70, box);
        DrawRectangleLines(30, 30, 840, 70, line);
        DrawTextEx(font, title.c_str(), Vector2{50, 38}, 30, 1, WHITE);
        DrawTextEx(font, theme.c_str(), Vector2{50, 72}, 18, 1, LIGHTGRAY);

        DrawRectangle(30, 115, 500, 500, box);
        DrawRectangleLines(30, 115, 500, 500, line);
        DrawTextEx(font, "24x24 PIXEL CANVAS", Vector2{180, 123}, 18, 1, LIGHTGRAY);

        int cell = 19;
        for (int r = 0; r < SIZE; r++) {
            for (int c = 0; c < SIZE; c++) {
                int x = 52 + c * cell;
                int y = 148 + r * cell;
                DrawRectangle(x, y, cell, cell, getColor(grid[r][c]));
                DrawRectangleLines(x, y, cell, cell, Color{40, 50, 70, 255});
            }
        }

        DrawRectangle(545, 115, 325, 500, box);
        DrawRectangleLines(545, 115, 325, 500, line);
        DrawTextEx(font, "COLOR LEGEND", Vector2{565, 126}, 18, 1, LIGHTGRAY);

        for (int i = 0; i < COLORS; i++) {
            int y = 165 + i * 37;
            DrawRectangle(565, y, 24, 24, getColor(i));
            DrawRectangleLines(565, y, 24, 24, WHITE);

            string label = to_string(i) + " - " + names[i];
            string px = to_string(count[i]) + " px";
            DrawTextEx(font, label.c_str(), Vector2{602, (float)(y + 2)}, 18, 1, WHITE);
            DrawTextEx(font, px.c_str(), Vector2{788, (float)(y + 2)}, 18, 1, gold);
        }

        DrawLine(565, 508, 850, 508, line);
        DrawTextEx(font, ("Total Cells: " + to_string(totalCells)).c_str(), Vector2{565, 520}, 18, 1, WHITE);
        DrawTextEx(font, ("Artwork Pixels (1-8): " + to_string(artworkPixels)).c_str(), Vector2{565, 548}, 18, 1, WHITE);
        DrawTextEx(font, ("Colors Used: " + to_string(colorsUsed) + " (0-8)").c_str(), Vector2{565, 576}, 18, 1, WHITE);

        DrawRectangle(30, 628, 840, 34, box);
        DrawRectangleLines(30, 628, 840, 34, line);
        string footer = "Student: " + name + "  |  Roll No: " + roll + "  |  Section: " + section;
        DrawTextEx(font, footer.c_str(), Vector2{50, 636}, 18, 1, LIGHTGRAY);
        DrawTextEx(font, card.c_str(), Vector2{775, 636}, 18, 1, gold);

        EndDrawing();
    }

    if (font.texture.id != GetFontDefault().texture.id) {
        UnloadFont(font);
    }
    CloseWindow();
    return 0;
}