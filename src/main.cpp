#include <iostream>
#include <raylib.h>
#include "headerfile.hpp"


int main(){
    
    InitWindow(800, 600, "Buttons");
    SetTargetFPS(60);
    Texture2D background = LoadTexture("Graphics/background.png");
    Button startButton{"Graphics/start_button.png",{300,150},0.65}; 
    Button exitButton{"Graphics/exit_button.png", {300,300},0.65};
    bool exit = false;

    while (WindowShouldClose() == false && exit == false) {
        Vector2 mousePosition = GetMousePosition(); 
        bool mousePressed = IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
       
        BeginDrawing();
        ClearBackground(BLACK);
        DrawTexture(background,0,0,WHITE);
        startButton.Draw(); 
        exitButton.Draw();

        if (startButton.isPressed(mousePosition,mousePressed)) {
            std::cout<<"startButton pressed\n";
            } 
        if (exitButton.isPressed(mousePosition,mousePressed)){
            exit = true; 
            }

        EndDrawing();



    }

    CloseWindow();


    return 0;

} 
