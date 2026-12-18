#include "Player.hpp"
#include <cmath>

Player::Player(float x, float y) : position{x,y}
{
}

void Player::Update(float deltaTime)
{
    Vector2 direction{0.0f, 0.0f};
    if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) direction.x += 1.0f;
    if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT))  direction.x -= 1.0f;
    if (IsKeyDown(KEY_S) || IsKeyDown(KEY_DOWN))  direction.y += 1.0f;
    if (IsKeyDown(KEY_W) || IsKeyDown(KEY_UP))    direction.y -= 1.0f;

    previousPosition = position;

    position.x += direction.x * speed * deltaTime;
    position.y += direction.y * speed * deltaTime;

    CheckScreenEdges();
}

void Player::Draw() const
{
    Rectangle source{0.0f, 0.0f, 
        static_cast<float>(textura.width), 
        static_cast<float>(textura.height)};

    Rectangle destination{position.x, position.y, size, size};
    
    DrawTexturePro(textura,source, destination, Vector2{0.0f,0.0f}, 0.0f, WHITE);
}

void Player::SetSpeed(float newSpeed) 
{
    speed = newSpeed;
}

void Player::LoadSprite(const char* path)
{
    textura = LoadTexture(path);
}

void Player::UnloadSprite()
{
    UnloadTexture(textura);
}

void Player::CheckScreenEdges()

{
    if (position.x < 0)
    {
        position.x = 0;
    }

    if (position.y < 0)
    {
        position.y = 0;
    }

    if  (position.x + size > GetScreenWidth())
    {
        position.x = GetScreenWidth() - size;
    }
    
    if  (position.y + size > GetScreenHeight())
    {
        position.y = GetScreenHeight() - size;
    }
}

Rectangle Player::GetBounds()
{
    return {position.x, position.y, size,size};
}

void Player::CheckCollionWith(Rectangle other)
{
    if(CheckCollisionRecs(GetBounds(),other))
    {
        position = previousPosition;
    }
}