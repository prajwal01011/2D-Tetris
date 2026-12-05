#include "button.hpp"
#include "grid.hpp"
#include <raylib.h>

int main(){
   

    Color darkBlue ={44,44,127,255};
    Color White = {255, 255, 255};
    InitWindow(800, 600, "2D Tetris");
    SetTargetFPS(60);
    Texture2D background = LoadTexture("Graphics/background.png");
    Button startButton{"Graphics/start_button.png",{300,150},0.65}; 
    Button exitButton{"Graphics/exit_button.png", {300,300},0.65};
    bool exit = false;
    bool isPlaying = false;
    
    Grid grid = Grid();
    grid.Print();
    
    while (WindowShouldClose() == false && exit == false) {
       //menu or start window logic
       
        Vector2 mousePosition = GetMousePosition(); 
        bool mousePressed = IsMouseButtonPressed(MOUSE_BUTTON_LEFT);

           if (isPlaying == false){
                if (startButton.isPressed(mousePosition,mousePressed)) {
          
                    isPlaying = true;

        
           
                    } 
                if (exitButton.isPressed(mousePosition,mousePressed)){
                    exit = true; 
                    }
                    
                }
        //drawing
        BeginDrawing();
        ClearBackground(BLACK);
        if(isPlaying == false){
            
            DrawTexture(background,0,0,WHITE);
            startButton.Draw(); 
            exitButton.Draw();
        }
        else{
         //Tetris game logic
         
            ClearBackground(White);
            

        }
     

        EndDrawing();



    }

    CloseWindow();


    return 0;

} 
