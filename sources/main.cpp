#pragma once 
#define PLATFORM_DESKTOP
#define RAYLIB_MAIN
#include "raylib.h"
#include "yedzava_header.hpp"

int main(void)
{
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, WINDOW_TITLE);
    if(!IsWindowReady()) {
        return HIGH_CORTISOL;
    }
    SetTargetFPS(60);

    int scene = 0; 

    /* 
        Scene 0 = Main thing,
        Scene 1 = other things
    */

    // Texture2D texture = LoadTexture(ASSETS_PATH"test.png"); // Check README.md for how this works

    // SetWindowOpacity(0.5f); // experimantal, yeh it works

    bool Text2 = false;
    int NMgrm = 0;

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);
            if (!Text2) {
                DrawText("This is a virus, but it is not a virus, and it will not harm your computer.", 20, 20, 20, BLACK);
                // DrawText("Press Space for more info", 20, 50, 20, BLACK);
                DrawText("ugh i hate this shit", 20, 0, 20, BLACK);
            
                if(IsKeyDown(KEY_SPACE)) {
                    DrawText("Eh idk man", 20, 50, 20, RED);
                };

                DrawText("Eh, anyways, your computer doesnt have a virus, and it is not a virus.", 20, 80, 20, BLACK);
                DrawText("Now this not-a-virus will definitely not infect your system, and definitely not delete System32", 20, 110, 20, BLACK);
                DrawText("And it will totally not request you to send (or donate) money to the developer", 20, 140, 20, BLACK);
                DrawText("Oh, honorabe mention, GD Cologne is a furry", 20, 170, 20, BLACK);
                DrawText("Probably not to mention this, becuase he will probs get ragebaited at this (Virus) program.", 20, 200, 20, BLACK);

                if (IsKeyDown(KEY_F)) {
                    DrawText("GD COLOGNE IS A FURRY", 20, 230, 20, RED);    
                } // copilot is evil bro

                DrawText("And if you are reading this, then you are probably a furry too, so congrats.", 20, 260, 20, BLACK); // this was suggested by copilot btw idk if i should laugh or cry
            
                if (IsKeyPressed(KEY_R)) {
                    OpenURL("https://www.youtube.com/watch?v=dQw4w9WgXcQ"); // copilot btw
                
                    NMgrm++;
                    Text2 = true;
                // DrawText("Get rickrolled, motherfucker!", 20, 230, 20, RED); 
                // MessageBoxA(NULL, "Get rickrolled Motherfucker!", "haha fooled u", MB_OK);
                // MessageBoxCreation::CreateMessageBox();
                // ::MessageBoxA(NULL, "Get rickrolled, motherfucker!", "haha fooled u", MB_OK);
                // break;
                }


            
                if(IsKeyPressed(KEY_D)) {
                    OpenURL("https://discord.gg/kx8km2V7kz");
                }

                DrawText("Press R for magic, and D for the discord server", 20, 290, 20, BLACK);
                DrawText("And, uh congrats. Oh btw this program is called 'GayFemboy furry malware'. So be scared ig ", 20, 320, 20, BLACK);
                DrawText("Keybinds - You know R and D, so press F and Space for more ig idk man", 20, 350, 20, BLACK);
            }
            
            if (Text2) {
                ClearBackground(RAYWHITE);
                DrawText("Get rickrolled, motherfucker!", WINDOW_MIDDLE_X, WINDOW_MIDLLE_Y, 20, RED);
            }
            
            

        EndDrawing();
    }

    CloseWindow();

    
    return LOW_CORTISOL;
}
