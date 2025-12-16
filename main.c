#include "raylib.h"
#define WINTERBLUE (Color){ 126, 147, 174, 255 }


//------------------------------------------------------------------------------------
// Program main entry point
//------------------------------------------------------------------------------------
int main(void)
{
    // Initialization
    //--------------------------------------------------------------------------------------
    const int screenWidth = 800;
    const int screenHeight = 450;
    int playerX = 350;
    int playerY = 340;

    InitWindow(screenWidth, screenHeight, "Cocoa Camp");

    Texture2D playerTexture = LoadTexture("assets/sprites/player.png");

    SetTargetFPS(60);               // Set our game to run at 60 frames-per-second
    //--------------------------------------------------------------------------------------

    // Main game loop
    while (!WindowShouldClose())    // Detect window close button or ESC key
    {
        // Update
        //----------------------------------------------------------------------------------
        // TODO: Update your variables here
        //----------------------------------------------------------------------------------

        // Movement
        //----------------------------------------------------------------------------------

        if (IsKeyDown(KEY_W)){
            playerY -= 1;
        }
     if (IsKeyDown(KEY_A)){
            playerX -= 1;
        }
        if (IsKeyDown(KEY_S)){
            playerY += 1;
        }
        if (IsKeyDown(KEY_D)){
            playerX += 1;
        }

        // Draw
        //----------------------------------------------------------------------------------
        BeginDrawing();

            ClearBackground(WINTERBLUE);

            DrawTexture(playerTexture, playerX, playerY, WHITE);


        EndDrawing();
        //----------------------------------------------------------------------------------
    }

    // De-Initialization
    //--------------------------------------------------------------------------------------
    CloseWindow();        // Close window and OpenGL context
    //--------------------------------------------------------------------------------------

    return 0;
}