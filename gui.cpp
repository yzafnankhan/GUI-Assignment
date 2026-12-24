#include "raylib.h"
#include <cmath>
#include <cstdio>
#include <string>
using namespace std;

string fmt(double v) {
    if (isnan(v) || isinf(v)) return "Error";
    char b[32]; snprintf(b, 32, "%.6g", v);
    return b;
}

double calc(double a, double b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    return (b == 0) ? NAN : a / b;
}

int main() {
    InitWindow(380, 500, "Calculator");
    SetTargetFPS(60);

    const char* keys[20] = {
        "C","sqrt","tan","log", "SHF","/","*","-",
        "7","8","9","+",       "4","5","6","=",
        "1","2","3","0"
    };

    string scr = "0";
    double a = 0; char op = 0;
    bool hasB = false, done = false, shift = false;

    while (!WindowShouldClose()) {
        Vector2 m = GetMousePosition();
        bool click = IsMouseButtonPressed(MOUSE_LEFT_BUTTON);

        for (int i = 0; i < 20; i++) {
            Rectangle r = {15.0f + (i % 4) * 88, 115.0f + (i / 4) * 72, 80, 62};
            if (!(click && CheckCollisionPointRec(m, r))) continue;
            string k = keys[i];

            if (k == "SHF") { shift = !shift; continue; }
            if (k.size() == 1 && isdigit(k[0])) {
                scr = (done || scr == "0" || scr == "Error") ? k : scr + k;
                if (op) hasB = true;
                done = false;
            } else if (k == "C") {
                scr = "0"; a = op = 0; hasB = done = shift = false;
            } else if (k == "+" || k == "-" || k == "*" || k == "/") {
                if (scr == "Error") scr = "0";
                if (!op) { a = stod(scr); op = k[0]; scr += op; hasB = false; }
                else if (hasB) {
                    a = calc(a, stod(scr.substr(scr.rfind(op) + 1)), op);
                    op = k[0]; scr = fmt(a) + op; hasB = false;
                } else { op = k[0]; scr.back() = op; }
                done = false;
            } else if (k == "sqrt" || k == "sin" || k == "tan" || k == "log") {
                double x = stod(scr), res = NAN;
                if (k == "sqrt") res = shift ? x * x : (x < 0 ? NAN : sqrt(x));
                if (k == "sin")  res = shift ? asin(x) : sin(x);
                if (k == "tan")  res = shift ? atan(x) : tan(x);
                if (k == "log")  res = shift ? pow(10.0, x) : (x <= 0 ? NAN : log10(x));
                scr = fmt(res); a = op = 0; hasB = false; done = true; shift = false;
            } else if (k == "=") {
                if (op && hasB) scr = fmt(calc(a, stod(scr.substr(scr.rfind(op) + 1)), op));
                a = op = 0; hasB = false; done = true;
            }
        }

        BeginDrawing();
        ClearBackground(WHITE);
        DrawRectangle(15, 15, 350, 85, LIGHTGRAY);
        DrawRectangleLines(15, 15, 350, 85, BLACK);
        DrawText(scr.c_str(), 25, 42, scr.size() > 13 ? 24 : 34, BLACK);

        for (int i = 0; i < 20; i++) {
            Rectangle r = {15.0f + (i % 4) * 88, 115.0f + (i / 4) * 72, 80, 62};
            string lbl = keys[i];
            if (shift) {
                if (lbl == "sqrt") lbl = "x^2";
                else if (lbl == "sin") lbl = "asin";
                else if (lbl == "tan") lbl = "atan";
                else if (lbl == "log") lbl = "10^x";
            }
            bool active = (keys[i] == string("SHF") && shift);
            DrawRectangleRec(r, active ? DARKGRAY : (CheckCollisionPointRec(m, r) ? GRAY : LIGHTGRAY));
            DrawRectangleLinesEx(r, 1, BLACK);
            DrawText(lbl.c_str(), (int)r.x + 12, (int)r.y + 20, 19, active ? WHITE : BLACK);
        }
        EndDrawing();
    }
    CloseWindow();
}