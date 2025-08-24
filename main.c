#include <stdio.h>
#include <stdlib.h>
#include <time.h>


char* pChar;
short* pShort;
int* pInt;
long long* pLong;
float* pFloat;
double* pDouble;

char xChar = 0;
short xShort = 0;
int xInt = 0;
long long xLong = 0;
float xFloat = 0;
double xDouble = 0;

long long timerStart = 0;
long long timerStartNano = 0;
long long timerEnd = 0;
long long timerEndNano = 0;
long long timerDiff = 0;
long long timerDiffNano = 0;
double diff = 0.0;

void startTimer(){
    struct timespec now;
    timespec_get(&now, TIME_UTC);
    timerStart = (long long)now.tv_sec;
    timerStartNano = (long long)now.tv_nsec;
}

double endTimer(){
    struct timespec now;
    timespec_get(&now, TIME_UTC);
    timerEnd = (long long)now.tv_sec;
    timerEndNano = (long long)now.tv_nsec;
    timerDiff = timerEnd - timerStart;
    timerDiffNano = timerEndNano - timerStartNano;
    diff = (double)timerDiff + ((double)timerDiffNano / 1000000000.0);
    return diff;
}


void testMallocChar(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        char* p = malloc(size);
    }
    endTimer();
    printf("Char Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testMallocShort(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        short* p = malloc(size);
    }
    endTimer();
    printf("Short Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testMallocInt(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        int* p = malloc(size);
    }
    endTimer();
    printf("Int Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testMallocLong(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        long long* p = malloc(size);
    }
    endTimer();
    printf("Long Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testMallocFloat(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        float* p = malloc(size);
    }
    endTimer();
    printf("Float Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testMallocDouble(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        double* p = malloc(size);
    }
    endTimer();
    printf("Double Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testCallocChar(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        char* p = calloc(size, 1);
    }
    endTimer();
    printf("Char Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testCallocShort(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        short* p = calloc(size, 1);
    }
    endTimer();
    printf("Short Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testCallocInt(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        int* p = calloc(size, 1);
    }
    endTimer();
    printf("Int Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testCallocLong(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        long long* p = calloc(size, 1);
    }
    endTimer();
    printf("Long Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testCallocFloat(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        float* p = calloc(size, 1);
    }
    endTimer();
    printf("Float Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testCallocDouble(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        double* p = calloc(size, 1);
    }
    endTimer();
    printf("Double Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
}

void testReallocChar(int startingSize, int endingSize){
    char* p = calloc(startingSize, 1);
    startTimer();
    p = realloc(p, endingSize);
    endTimer();
    printf("Char Realloc (starting size %i, ending size %i): %lf\n", startingSize, endingSize, diff);
}

void testReallocShort(int startingSize, int endingSize){
    short* p = calloc(startingSize, 1);
    startTimer();
    p = realloc(p, endingSize);
    endTimer();
    printf("Short Realloc (starting size %i, ending size %i): %lf\n", startingSize, endingSize, diff);
}

void testReallocInt(int startingSize, int endingSize){
    int* p = calloc(startingSize, 1);
    startTimer();
    p = realloc(p, endingSize);
    endTimer();
    printf("Int Realloc (starting size %i, ending size %i): %lf\n", startingSize, endingSize, diff);
}

void testReallocLong(int startingSize, int endingSize){
    long long* p = calloc(startingSize, 1);
    startTimer();
    p = realloc(p, endingSize);
    endTimer();
    printf("Long Realloc (starting size %i, ending size %i): %lf\n", startingSize, endingSize, diff);
}

void testReallocFloat(int startingSize, int endingSize){
    float* p = calloc(startingSize, 1);
    startTimer();
    p = realloc(p, endingSize);
    endTimer();
    printf("Float Realloc (starting size %i, ending size %i): %lf\n", startingSize, endingSize, diff);
}

void testReallocDouble(int startingSize, int endingSize){
    double* p = calloc(startingSize, 1);
    startTimer();
    p = realloc(p, endingSize);
    endTimer();
    printf("Double Realloc (starting size %i, ending size %i): %lf\n", startingSize, endingSize, diff);
}

void testMemoryFillChar(int elementCount, int numTrials){
    char* p = calloc(elementCount, 1);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    printf("Char Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
}

void testMemoryFillShort(int elementCount, int numTrials){
    short* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    printf("Short Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
}

void testMemoryFillInt(int elementCount, int numTrials){
    int* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    printf("Int Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
}

void testMemoryFillLong(int elementCount, int numTrials){
    long long* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    printf("Long Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
}

void testMemoryFillFloat(int elementCount, int numTrials){
    float* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    printf("Float Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
}

void testMemoryFillDouble(int elementCount, int numTrials){
    double* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    printf("Double Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
}

void testMathChar(int numOperations, int numTrials){
    pChar = calloc(numOperations, 1);
    for(int i=0;i<numOperations;i++){
        pChar[i] = 1;
    }
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar += pChar[i];
        }
    }
    endTimer();
    printf("Char Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar -= pChar[i];
        }
    }
    endTimer();
    printf("Char Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar *= pChar[i];
        }
    }
    endTimer();
    printf("Char Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar /= pChar[i];
        }
    }
    endTimer();
    printf("Char Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
}

void testMathShort(int numOperations, int numTrials){
    pShort = calloc(numOperations, 2);
    for(int i=0;i<numOperations;i++){
        pShort[i] = 1;
    }
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort += pShort[i];
        }
    }
    endTimer();
    printf("Short Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort -= pShort[i];
        }
    }
    endTimer();
    printf("Short Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort *= pShort[i];
        }
    }
    endTimer();
    printf("Short Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort /= pShort[i];
        }
    }
    endTimer();
    printf("Short Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
}

void testMathInt(int numOperations, int numTrials){
    pInt = calloc(numOperations, 4);
    for(int i=0;i<numOperations;i++){
        pInt[i] = 1;
    }
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt += pInt[i];
        }
    }
    endTimer();
    printf("Int Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt -= pInt[i];
        }
    }
    endTimer();
    printf("Int Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt *= pInt[i];
        }
    }
    endTimer();
    printf("Int Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt /= pInt[i];
        }
    }
    endTimer();
    printf("Int Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
}

void testMathLong(int numOperations, int numTrials){
    pLong = calloc(numOperations, 8);
    for(int i=0;i<numOperations;i++){
        pLong[i] = 1;
    }
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong += pLong[i];
        }
    }
    endTimer();
    printf("Long Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong -= pLong[i];
        }
    }
    endTimer();
    printf("Long Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong *= pLong[i];
        }
    }
    endTimer();
    printf("Long Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong /= pLong[i];
        }
    }
    endTimer();
    printf("Long Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
}

void testMathFloat(int numOperations, int numTrials){
    pFloat = calloc(numOperations, 4);
    for(int i=0;i<numOperations;i++){
        pFloat[i] = 1;
    }
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat += pFloat[i];
        }
    }
    endTimer();
    printf("Float Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat -= pFloat[i];
        }
    }
    endTimer();
    printf("Float Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat *= pFloat[i];
        }
    }
    endTimer();
    printf("Float Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat /= pFloat[i];
        }
    }
    endTimer();
    printf("Float Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
}

void testMathDouble(int numOperations, int numTrials){
    pDouble = calloc(numOperations, 8);
    for(int i=0;i<numOperations;i++){
        pDouble[i] = 1;
    }
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble += pDouble[i];
        }
    }
    endTimer();
    printf("Double Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble -= pDouble[i];
        }
    }
    endTimer();
    printf("Double Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble *= pDouble[i];
        }
    }
    endTimer();
    printf("Double Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble /= pDouble[i];
        }
    }
    endTimer();
    printf("Double Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
}

void recurse(int depth, int end){
    if(depth < end) recurse(depth + 1, end);
}

void testRecursion(int depth, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        recurse(1, depth);
    }
    endTimer();
    printf("Recursion (depth %i): %lf (%lf per trial)\n", depth, diff, diff / (double)numTrials);
}

void testTimer(int numTrials){
    double o = 0.0;
    long long testTimerStart, testTimerStartNano, testTimerEnd, testTimerEndNano, testTimerDiff, testTimerDiffNano = 0;
    startTimer();
    for(int t=0;t<numTrials;t++){
        struct timespec now;
        timespec_get(&now, TIME_UTC);
        testTimerStart = (long long)now.tv_sec;
        testTimerStartNano = (long long)now.tv_nsec;
        timespec_get(&now, TIME_UTC);
        testTimerEnd = (long long)now.tv_sec;
        testTimerEndNano = (long long)now.tv_nsec;
        testTimerDiff = timerEnd - timerStart;
        testTimerDiffNano = timerEndNano - timerStartNano;
        o = (double)testTimerDiff + ((double)testTimerDiffNano / 1000000000.0);
    }
    endTimer();
    printf("Timer (%i trials): %lf (%lf per trial)\n", numTrials, diff, diff / (double)numTrials);
}

void setup(){
    pChar = calloc(10000000, 1);
    pInt = calloc(10000000, 1);
    pLong = calloc(10000000, 1);
    pFloat = calloc(10000000, 1);
    pDouble = calloc(10000000, 1);
}


// testMalloc: time of malloc() function
// testCalloc: time of calloc() function
// testRealloc: time of repeated use of realloc() function
// testMemoryFill: time of filling pointer
// testMath: time of addition, subtraction, multiplication, division
// testRecursion: time of a recursive function execution
// testTimer: time it takes to start and stop this program's timer

// size: length in bytes of the pointer used in the test
// elementCount: number of elements in the pointer used in the test
// numTrials: number of times to repeat the action during the test


int main(void){
    setup();

    int numRuns = 5;
    
    for(int test = 0; test < numRuns; test++){
        //testMallocChar(256, 100000);
        //testCallocChar(256, 100000);
        //testReallocChar(256, 65536);
        //testMemoryFillChar(256, 100000);
        //testMathChar(100000, 100);
        //testRecursion(1000, 10000);
        //testTimer(1000000);

        printf("\n");
    }
    return 0;
}
