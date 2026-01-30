typedef struct {
    void (*init)();
    void (*sleep)(int ms);
} HAL;
