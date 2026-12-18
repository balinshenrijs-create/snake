#include "vendor/raylib/raylib.h"
#include <cmath>
#include "Player.hpp"
#include "Enemy.hpp"

int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);

    //players constructors and init
    Player player(80.0f, 80.0f);
    player.SetSpeed(300.0f);
    player.LoadSprite("asets/santa.png");
    
    Player player2(100.0f, 100.0f);
    player2.SetSpeed(100.0f);
    player2.LoadSprite("asets/santa.png");

    Enemy enemy1(240.0f,240.0f);
    enemy1.SetSpeed(10.0f);
    enemy1.LoadSprite("asets/player.jpg");

    while (!WindowShouldClose())
    {
        player.Update(GetFrameTime());
        player2.Update(GetFrameTime());
        enemy1.Update(GetFrameTime());
        player.CheckCollionWith(enemy1.GetBounds());
        player2.CheckCollionWith(enemy1.GetBounds());

        //Renderer Zimetājs
        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.Draw();
        player2.Draw();
        enemy1.Draw();

        EndDrawing();
    }

    player.UnloadSprite();
    player2.UnloadSprite();
    enemy1.UnloadSprite();
    CloseWindow();
    return 0;
}