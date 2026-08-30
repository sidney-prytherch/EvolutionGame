class Entity {

public:
    int spriteID;

    virtual void flipHorizontal();
    virtual void flipVertical();
    virtual void rotateClockwise();
    virtual void rotateCounterclockwise();

    virtual ~Entity() = default;

    enum class Direction {
        Up,
        Down,
        Right,
        Left
    };
};