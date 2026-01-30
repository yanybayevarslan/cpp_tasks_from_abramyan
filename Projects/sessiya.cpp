#include "raylib.h"
#include <iostream>

using namespace std;
int main(){
    setlocale(LC_ALL, "Russian");
    InitWindow(940, 540, "!!УДАЧИ В СЕССИЯ ГОТОВИМСЯ!!");
    InitAudioDevice();
    Music music = LoadMusicStream("music.mp3");
    PlayMusicStream(music);

    SetTargetFPS(60);
    while(!WindowShouldClose()){
        UpdateMusicStream(music);
        BeginDrawing();

        ClearBackground(BLACK);

        DrawText("SESSION STARTS 23.03.2026,15:00", 150,150,30, RED);
        DrawText("LOCATION: BUILDING 6, 214 ROOM", 150,200,30, PURPLE);
        EndDrawing();
    }
    UnloadMusicStream(music);
    CloseAudioDevice();
    CloseWindow();
    return 0;
}