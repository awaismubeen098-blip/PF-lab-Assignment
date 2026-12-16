// Pixel Art Gallery Card - Programming Fundamentals Assignment
// Library: OpenGL with freeglut

#include <GL/glut.h>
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

// Maps a color code to an RGB color
void setColor(int code)
{
    switch (code)
    {
        case 0:  glColor3ub(20, 30, 70); break;
        case 1:  glColor3ub(12, 12, 16); break;
        case 2:  glColor3ub(245, 247, 250); break;
        case 3:  glColor3ub(30, 125, 60); break;
        case 4:  glColor3ub(55, 165, 75); break;
        case 5:  glColor3ub(190, 198, 210); break;
        case 6:  glColor3ub(255, 230, 90); break;
        case 7:  glColor3ub(125, 135, 155); break;
        case 8:  glColor3ub(220, 60, 65); break;
        case 9:  glColor3ub(50, 130, 230); break;
        case 10: glColor3ub(255, 140, 40); break;
        case 11: glColor3ub(225, 245, 225); break;
        default: glColor3ub(255, 0, 255);   break;
    }
}

// Filled rectangle: (x, y) is the top-left corner
void fillRect(int x, int y, int w, int h)
{
    glBegin(GL_QUADS);
    glVertex2i(x, y);
    glVertex2i(x + w, y);
    glVertex2i(x + w, y + h);
    glVertex2i(x, y + h);
    glEnd();
}

// Only the border of a rectangle
void borderRect(int x, int y, int w, int h)
{
    glBegin(GL_LINE_LOOP);
    glVertex2i(x, y);
    glVertex2i(x + w, y);
    glVertex2i(x + w, y + h);
    glVertex2i(x, y + h);
    glEnd();
}

// A card box: dark panel with a blue border
void drawBox(int x, int y, int w, int h)
{
    glColor3ub(32, 40, 60);
    fillRect(x, y, w, h);
    glColor3ub(90, 120, 170);
    borderRect(x, y, w, h);
}

// font: 1 = big title, 2 = normal, 3 = small
void drawText(int x, int y, string text, int font)
{
    glRasterPos2i(x, y);
    for (int i = 0; i < (int)text.length(); i++)
    {
        if (font == 1)
            glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_24, text[i]);
        else if (font == 2)
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
        else
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, text[i]);
    }
}

void drawHeader()
{
    drawBox(32, 32, 856, 80);
    glColor3ub(245, 247, 250);
    drawText(52, 67, artTitle, 1);
    glColor3ub(100, 190, 255);
    drawText(52, 96, artTheme, 2);
}

void drawCanvas()
{
    drawBox(32, 128, 504, 496);
    glColor3ub(200, 210, 230);
    drawText(224, 149, "24x24 PIXEL ART CANVAS", 3);

    int startX = 56;
    int startY = 160;

    for (int row = 0; row < ROWS; row++)
    {
        for (int col = 0; col < COLS; col++)
        {
            int x = startX + col * CELL;
            int y = startY + row * CELL;

            setColor(art[row][col]);
            fillRect(x, y, CELL, CELL);

            glColor3ub(55, 65, 90);      // cell border
            borderRect(x, y, CELL, CELL);
        }
    }
}

void drawLegend()
{
    drawBox(552, 128, 336, 496);
    glColor3ub(245, 247, 250);
    drawText(572, 158, "COLOR LEGEND", 2);
    glColor3ub(90, 120, 170);
    fillRect(572, 168, 296, 1);

    int artworkPixels = 0;
    int colorsUsed = 0;

    for (int i = 0; i < COLORS; i++)
    {
        int y = 180 + i * 28;

        setColor(i);
        fillRect(572, y, 18, 18);
        glColor3ub(200, 210, 230);
        borderRect(572, y, 18, 18);

        drawText(602, y + 14, to_string(i) + " - " + colorNames[i], 2);

        glColor3ub(100, 190, 255);
        drawText(812, y + 14, to_string(pixelCount[i]) + " px", 2);

        if (pixelCount[i] > 0)
            colorsUsed++;
        if (i != 0)
            artworkPixels += pixelCount[i];
    }

    glColor3ub(90, 120, 170);
    fillRect(572, 528, 296, 1);

    glColor3ub(200, 210, 230);
    drawText(572, 554, "Total Grid Cells: " + to_string(ROWS * COLS), 2);
    drawText(572, 580, "Artwork Pixels (non-zero): " + to_string(artworkPixels), 2);
    drawText(572, 606, "Colors Used: " + to_string(colorsUsed), 2);
}

void drawFooter()
{
    drawBox(32, 640, 856, 48);
    glColor3ub(200, 210, 230);
    drawText(52, 670, "Student: " + studentName + "   |   Roll No: " + rollNo +
                      "   |   Section: " + section, 2);
    glColor3ub(100, 190, 255);
    drawText(790, 670, cardLabel, 2);
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Box 1: outer frame with 16px margin
    glColor3ub(24, 30, 46);
    fillRect(16, 16, WIN_W - 32, WIN_H - 32);
    glColor3ub(90, 120, 170);
    borderRect(16, 16, WIN_W - 32, WIN_H - 32);

    drawHeader();    // Box 2
    drawCanvas();    // Box 3
    drawLegend();    // Box 4
    drawFooter();    // Box 5

    glFlush();
}

// Keeps the layout correct if the window is resized
void reshape(int w, int h)
{
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, WIN_W, WIN_H, 0);   // (0,0) is top-left
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

int main()
{
    countPixels();

    int argCount = 0;
    glutInit(&argCount, 0);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WIN_W, WIN_H);
    glutCreateWindow("Pixel Art Gallery Card");

    glClearColor(16 / 255.0f, 20 / 255.0f, 32 / 255.0f, 1.0f);

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutMainLoop();
    return 0;
}
