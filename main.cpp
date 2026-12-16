// Pixel Art Gallery Card - Programming Fundamentals Assignment
// Library: raylib

#include "raylib.h"
#include <string>
using namespace std;

// ---------------- STUDENT DETAILS (change these) ----------------
string studentName = "Rao Awais Mubeen";
string rollNo      = "260201034";
string section     = "CS 07 A";
string cardLabel   = "Card #01";

string artTitle = "MATCH DAY FOOTBALL";
string artTheme = "Theme: Stadium Night (24x24 Color-by-Number)";

// ---------------- WINDOW AND GRID SIZES ----------------
const int WIN_W  = 920;
const int WIN_H  = 720;
const int ROWS   = 24;
const int COLS   = 24;
const int CELL   = 19;
const int COLORS = 12;

string colorNames[COLORS] = {
    "Night Sky", "Patch Black", "Ball White", "Dark Grass",
    "Light Grass", "Ball Shade", "Floodlight", "Steel Pole",
    "Red Fans", "Blue Fans", "Orange Fans", "Pitch Line"
};

int art[ROWS][COLS] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 6, 6, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 6, 6, 0},
    { 0, 6, 6, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 6, 6, 0},
    { 0, 0, 7, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 7, 0, 0},
    { 0, 0, 7, 0, 0, 0, 0, 1, 1, 2, 2, 1, 1, 2, 2, 1, 1, 0, 0, 0, 0, 7, 0, 0},
    { 0, 0, 7, 0, 0, 0, 1, 2, 2, 2, 2, 1, 1, 2, 2, 2, 2, 1, 0, 0, 0, 7, 0, 0},
    { 0, 0, 7, 0, 0, 1, 2, 2, 2, 2, 2, 1, 1, 2, 2, 2, 2, 2, 1, 0, 0, 7, 0, 0},
    { 0, 0, 7, 0, 1, 2, 2, 2, 2, 2, 2, 1, 1, 2, 2, 2, 2, 2, 2, 1, 0, 7, 0, 0},
    { 0, 0, 7, 0, 1, 2, 2, 2, 2, 2, 2, 1, 1, 2, 2, 2, 2, 2, 2, 1, 0, 7, 0, 0},
    { 0, 0, 7, 0, 1, 1, 1, 2, 2, 2, 1, 1, 1, 1, 2, 2, 2, 1, 1, 1, 0, 7, 0, 0},
    { 0, 0, 7, 1, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 5, 5, 1, 7, 0, 0},
    { 0, 0, 7, 1, 2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 2, 2, 5, 5, 5, 1, 7, 0, 0},
    { 0, 0, 7, 1, 2, 2, 2, 2, 2, 2, 1, 1, 1, 1, 2, 2, 5, 5, 5, 5, 1, 7, 0, 0},
    { 9,10, 8, 9, 1, 2, 2, 2, 2, 2, 1, 1, 1, 1, 2, 5, 5, 5, 5, 1, 8, 9,10, 8},
    {10, 8, 9,10, 1, 2, 2, 2, 2, 1, 2, 2, 2, 2, 1, 5, 5, 5, 5, 1, 9,10, 8, 9},
    { 8, 9,10, 8, 1, 2, 2, 2, 1, 2, 2, 2, 2, 5, 5, 1, 5, 5, 5, 1,10, 8, 9,10},
    { 3, 3, 3, 3, 4, 1, 1, 1, 2, 2, 2, 2, 5, 5, 5, 5, 1, 1, 1, 3, 4, 4, 4, 4},
    { 3, 3, 3, 3, 4, 4, 1, 1, 2, 2, 2, 5, 5, 5, 5, 5, 1, 1, 3, 3, 4, 4, 4, 4},
    { 3, 3, 3, 3, 4, 4, 4, 1, 1, 2, 5, 5, 5, 5, 5, 1, 1, 3, 3, 3, 4, 4, 4, 4},
    { 3, 3, 3, 3, 4, 4, 4, 4, 3, 1, 1, 1, 1, 1, 1, 4, 3, 3, 3, 3, 4, 4, 4, 4},
    { 3, 3, 3, 3, 4, 4, 4, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 3, 3, 3, 4, 4, 4, 4},
    { 3, 3, 3, 3, 4, 4, 4, 4, 3, 3, 3, 3, 4, 4, 4, 4, 3, 3, 3, 3, 4, 4, 4, 4},
    {11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11,11},
    { 3, 3, 3, 3, 4, 4, 4, 4, 3, 3, 3, 3, 4, 4, 4, 4, 3, 3, 3, 3, 4, 4, 4, 4}
};

int pixelCount[COLORS] = {0};

// Scan the whole 2D array and count every color
void countPixels()
{
    for (int i = 0; i < COLORS; i++)
        pixelCount[i] = 0;

    for (int row = 0; row < ROWS; row++)
        for (int col = 0; col < COLS; col++)
            pixelCount[art[row][col]]++;
}

// Maps a color code to a raylib Color
Color getPaletteColor(int code)
{
    switch (code)
    {
        case 0:  return Color{ 20,  30,  70, 255};
        case 1:  return Color{ 12,  12,  16, 255};
        case 2:  return Color{245, 247, 250, 255};
        case 3:  return Color{ 30, 125,  60, 255};
        case 4:  return Color{ 55, 165,  75, 255};
        case 5:  return Color{190, 198, 210, 255};
        case 6:  return Color{255, 230,  90, 255};
        case 7:  return Color{125, 135, 155, 255};
        case 8:  return Color{220,  60,  65, 255};
        case 9:  return Color{ 50, 130, 230, 255};
        case 10: return Color{255, 140,  40, 255};
        case 11: return Color{225, 245, 225, 255};
        default: return Color{255,   0, 255, 255};
    }
}

// Filled rectangle: (x, y) is the top-left corner
void fillRect(int x, int y, int w, int h, Color color)
{
    DrawRectangle(x, y, w, h, color);
}

// Only the border of a rectangle
void borderRect(int x, int y, int w, int h, Color color)
{
    DrawRectangleLines(x, y, w, h, color);
}

// A card box: dark panel with a blue border
void drawBox(int x, int y, int w, int h)
{
    fillRect(x, y, w, h, Color{32, 40, 60, 255});
    borderRect(x, y, w, h, Color{90, 120, 170, 255});
}

// fontSize: 1 = big title, 2 = normal, 3 = small
void drawText(int x, int y, const string& text, int fontSize, Color color)
{
    int pxSize = (fontSize == 1) ? 28 : (fontSize == 2) ? 18 : 13;
    // Slight baseline adjustment so y aligns closely with top-left text placement
    DrawText(text.c_str(), x, y - pxSize + 4, pxSize, color);
}

void drawHeader()
{
    drawBox(32, 32, 856, 80);
    drawText(52, 67, artTitle, 1, Color{245, 247, 250, 255});
    drawText(52, 96, artTheme, 2, Color{100, 190, 255, 255});
}

void drawCanvas()
{
    drawBox(32, 128, 504, 496);
    drawText(224, 149, "24x24 PIXEL ART CANVAS", 3, Color{200, 210, 230, 255});

    int startX = 56;
    int startY = 160;

    for (int row = 0; row < ROWS; row++)
    {
        for (int col = 0; col < COLS; col++)
        {
            int x = startX + col * CELL;
            int y = startY + row * CELL;

            fillRect(x, y, CELL, CELL, getPaletteColor(art[row][col]));
            borderRect(x, y, CELL, CELL, Color{55, 65, 90, 255});
        }
    }
}

void drawLegend()
{
    drawBox(552, 128, 336, 496);
    drawText(572, 158, "COLOR LEGEND", 2, Color{245, 247, 250, 255});
    fillRect(572, 168, 296, 1, Color{90, 120, 170, 255});

    int artworkPixels = 0;
    int colorsUsed = 0;

    for (int i = 0; i < COLORS; i++)
    {
        int y = 180 + i * 28;

        fillRect(572, y, 18, 18, getPaletteColor(i));
        borderRect(572, y, 18, 18, Color{200, 210, 230, 255});

        drawText(602, y + 14, to_string(i) + " - " + colorNames[i], 2, Color{200, 210, 230, 255});
        drawText(812, y + 14, to_string(pixelCount[i]) + " px", 2, Color{100, 190, 255, 255});

        if (pixelCount[i] > 0)
            colorsUsed++;
        if (i != 0)
            artworkPixels += pixelCount[i];
    }

    fillRect(572, 528, 296, 1, Color{90, 120, 170, 255});

    drawText(572, 554, "Total Grid Cells: " + to_string(ROWS * COLS), 2, Color{200, 210, 230, 255});
    drawText(572, 580, "Artwork Pixels (non-zero): " + to_string(artworkPixels), 2, Color{200, 210, 230, 255});
    drawText(572, 606, "Colors Used: " + to_string(colorsUsed), 2, Color{200, 210, 230, 255});
}

void drawFooter()
{
    drawBox(32, 640, 856, 48);
    drawText(52, 670, "Student: " + studentName + "   |   Roll No: " + rollNo +
                      "   |   Section: " + section, 2, Color{200, 210, 230, 255});
    drawText(790, 670, cardLabel, 2, Color{100, 190, 255, 255});
}

void drawScene()
{
    ClearBackground(Color{16, 20, 32, 255});

    // Box 1: outer frame with 16px margin
    fillRect(16, 16, WIN_W - 32, WIN_H - 32, Color{24, 30, 46, 255});
    borderRect(16, 16, WIN_W - 32, WIN_H - 32, Color{90, 120, 170, 255});

    drawHeader();    // Box 2
    drawCanvas();    // Box 3
    drawLegend();    // Box 4
    drawFooter();    // Box 5
}

int main()
{
    countPixels();

    InitWindow(WIN_W, WIN_H, "Pixel Art Gallery Card");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        drawScene();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}