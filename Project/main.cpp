#define _CRT_SECURE_NO_WARNINGS
#include "mystery_case.h"
int main()
{
    ScoreBoard board;
    GameEngine& engine = GameEngine::getInstance();
    engine.attachScoreBoard(&board);
    while (engine.getState() != Exit)
    {
        try
        {
            engine.runStep();
        }
        catch (GameException& e)
        {
            engine.handleException(e);
        }
        catch (...)
        {
            cout << "Unexpected error. Closing." << endl;
            break;
        }
    }
    return 0;
}