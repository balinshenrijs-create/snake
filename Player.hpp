#include "vendor/raylib/raylib.h"
class Player
{
private:
    Vector2 position;
    float speed = 240.0f;
    float size = 40.0f;
    Texture2D textura{};

public:
    Player(float x, float y);
    void Update(float deltaTime);
    void Draw() const;
    void SetSpeed(float newSpeed);
    void LoadSprite(const char* path);
    void UnloadSprite();
};