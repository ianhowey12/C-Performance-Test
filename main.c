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

char print = 1;

void disablePrintingResults(){
    print = 0;
}

void enablePrintingResults(){
    print = 1;
}

double testMallocChar(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        char* p = malloc(size);
    }
    endTimer();
    if(print){
        printf("Char Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMallocShort(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        short* p = malloc(size);
    }
    endTimer();
    if(print){
        printf("Short Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMallocInt(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        int* p = malloc(size);
    }
    endTimer();
    if(print){
        printf("Int Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMallocLong(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        long long* p = malloc(size);
    }
    endTimer();
    if(print){
        printf("Long Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMallocFloat(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        float* p = malloc(size);
    }
    endTimer();
    if(print){
        printf("Float Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMallocDouble(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        double* p = malloc(size);
    }
    endTimer();
    if(print){
        printf("Double Malloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testCallocChar(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        char* p = calloc(size, 1);
    }
    endTimer();
    if(print){
        printf("Char Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testCallocShort(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        short* p = calloc(size, 1);
    }
    endTimer();
    if(print){
        printf("Short Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testCallocInt(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        int* p = calloc(size, 1);
    }
    endTimer();
    if(print){
        printf("Int Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testCallocLong(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        long long* p = calloc(size, 1);
    }
    endTimer();
    if(print){
        printf("Long Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testCallocFloat(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        float* p = calloc(size, 1);
    }
    endTimer();
    if(print){
        printf("Float Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testCallocDouble(int size, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        double* p = calloc(size, 1);
    }
    endTimer();
    if(print){
        printf("Double Calloc (size %i): %lf (%lf per trial)\n", size, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

int* getReallocSizes(int startingSize, int endingSize, int numAllocations){
    int* sizes = calloc(numAllocations, 4);
    double limit = (double)(numAllocations - 1), range = (double)endingSize - (double)startingSize;
    for(int i=0;i<numAllocations;i++){
        sizes[i] = ((double)i / limit) * range + (double)startingSize;
    }
    return sizes;
}

double testReallocChar(int startingSize, int endingSize, int numAllocations, int numTrials){
    int* sizes = getReallocSizes(startingSize, endingSize, numAllocations);
    startTimer();
    for(int t=0;t<numTrials;t++){
        char* p = calloc(startingSize, 1);
        for(int i=0;i<numAllocations;i++){
            p = realloc(p, sizes[i]);
        }
    }
    endTimer();
    if(print){
        printf("Char Realloc (starting size %i, ending size %i, %i allocations): %lf (%lf per trial)\n", startingSize, endingSize, numAllocations, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testReallocShort(int startingSize, int endingSize, int numAllocations, int numTrials){
    int* sizes = getReallocSizes(startingSize, endingSize, numAllocations);
    startTimer();
    for(int t=0;t<numTrials;t++){
        short* p = calloc(startingSize, 1);
        for(int i=0;i<numAllocations;i++){
            p = realloc(p, sizes[i]);
        }
    }
    endTimer();
    if(print){
        printf("Short Realloc (starting size %i, ending size %i, %i allocations): %lf (%lf per trial)\n", startingSize, endingSize, numAllocations, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testReallocInt(int startingSize, int endingSize, int numAllocations, int numTrials){
    int* sizes = getReallocSizes(startingSize, endingSize, numAllocations);
    startTimer();
    for(int t=0;t<numTrials;t++){
        int* p = calloc(startingSize, 1);
        for(int i=0;i<numAllocations;i++){
            p = realloc(p, sizes[i]);
        }
    }
    endTimer();
    if(print){
        printf("Int Realloc (starting size %i, ending size %i, %i allocations): %lf (%lf per trial)\n", startingSize, endingSize, numAllocations, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testReallocLong(int startingSize, int endingSize, int numAllocations, int numTrials){
    int* sizes = getReallocSizes(startingSize, endingSize, numAllocations);
    startTimer();
    for(int t=0;t<numTrials;t++){
        long long* p = calloc(startingSize, 1);
        for(int i=0;i<numAllocations;i++){
            p = realloc(p, sizes[i]);
        }
    }
    endTimer();
    if(print){
        printf("Long Realloc (starting size %i, ending size %i, %i allocations): %lf (%lf per trial)\n", startingSize, endingSize, numAllocations, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testReallocFloat(int startingSize, int endingSize, int numAllocations, int numTrials){
    int* sizes = getReallocSizes(startingSize, endingSize, numAllocations);
    startTimer();
    for(int t=0;t<numTrials;t++){
        float* p = calloc(startingSize, 1);
        for(int i=0;i<numAllocations;i++){
            p = realloc(p, sizes[i]);
        }
    }
    endTimer();
    if(print){
        printf("Float Realloc (starting size %i, ending size %i, %i allocations): %lf (%lf per trial)\n", startingSize, endingSize, numAllocations, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testReallocDouble(int startingSize, int endingSize, int numAllocations, int numTrials){
    int* sizes = getReallocSizes(startingSize, endingSize, numAllocations);
    startTimer();
    for(int t=0;t<numTrials;t++){
        double* p = calloc(startingSize, 1);
        for(int i=0;i<numAllocations;i++){
            p = realloc(p, sizes[i]);
        }
    }
    endTimer();
    if(print){
        printf("Double Realloc (starting size %i, ending size %i, %i allocations): %lf (%lf per trial)\n", startingSize, endingSize, numAllocations, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMemoryFillChar(int elementCount, int numTrials){
    char* p = calloc(elementCount, 1);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    if(print){
        printf("Char Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMemoryFillShort(int elementCount, int numTrials){
    short* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    if(print){
        printf("Short Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMemoryFillInt(int elementCount, int numTrials){
    int* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    if(print){
        printf("Int Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMemoryFillLong(int elementCount, int numTrials){
    long long* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    if(print){
        printf("Long Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMemoryFillFloat(int elementCount, int numTrials){
    float* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    if(print){
        printf("Float Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMemoryFillDouble(int elementCount, int numTrials){
    double* p = calloc(elementCount, 4);
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<elementCount;i++){
            p[i] = 1;
        }
    }
    endTimer();
    if(print){
        printf("Double Fill (element count %i): %lf (%lf per trial)\n", elementCount, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testMathChar(int numOperations, int numTrials){
    pChar = calloc(numOperations, 1);
    for(int i=0;i<numOperations;i++){
        pChar[i] = 1;
    }
    double total = 0.0;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar += pChar[i];
        }
    }
    endTimer();
    if(print){
        printf("Char Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar -= pChar[i];
        }
    }
    endTimer();
    if(print){
        printf("Char Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar *= pChar[i];
        }
    }
    endTimer();
    if(print){
        printf("Char Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xChar /= pChar[i];
        }
    }
    endTimer();
    if(print){
        printf("Char Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    return total / (double)numTrials;
}

double testMathShort(int numOperations, int numTrials){
    pShort = calloc(numOperations, 2);
    for(int i=0;i<numOperations;i++){
        pShort[i] = 1;
    }
    double total = 0.0;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort += pShort[i];
        }
    }
    endTimer();
    if(print){
        printf("Short Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort -= pShort[i];
        }
    }
    endTimer();
    if(print){
        printf("Short Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort *= pShort[i];
        }
    }
    endTimer();
    if(print){
        printf("Short Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xShort /= pShort[i];
        }
    }
    endTimer();
    if(print){
        printf("Short Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    return total / (double)numTrials;
}

double testMathInt(int numOperations, int numTrials){
    pInt = calloc(numOperations, 4);
    for(int i=0;i<numOperations;i++){
        pInt[i] = 1;
    }
    double total = 0.0;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt += pInt[i];
        }
    }
    endTimer();
    if(print){
        printf("Int Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt -= pInt[i];
        }
    }
    endTimer();
    if(print){
        printf("Int Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt *= pInt[i];
        }
    }
    endTimer();
    if(print){
        printf("Int Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xInt /= pInt[i];
        }
    }
    endTimer();
    if(print){
        printf("Int Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    return total / (double)numTrials;
}

double testMathLong(int numOperations, int numTrials){
    pLong = calloc(numOperations, 8);
    for(int i=0;i<numOperations;i++){
        pLong[i] = 1;
    }
    double total = 0.0;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong += pLong[i];
        }
    }
    endTimer();
    if(print){
        printf("Long Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong -= pLong[i];
        }
    }
    endTimer();
    if(print){
        printf("Long Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong *= pLong[i];
        }
    }
    endTimer();
    if(print){
        printf("Long Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xLong /= pLong[i];
        }
    }
    endTimer();
    if(print){
        printf("Long Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    return total / (double)numTrials;
}

double testMathFloat(int numOperations, int numTrials){
    pFloat = calloc(numOperations, 4);
    for(int i=0;i<numOperations;i++){
        pFloat[i] = 1;
    }
    double total = 0.0;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat += pFloat[i];
        }
    }
    endTimer();
    if(print){
        printf("Float Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat -= pFloat[i];
        }
    }
    endTimer();
    if(print){
        printf("Float Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat *= pFloat[i];
        }
    }
    endTimer();
    if(print){
        printf("Float Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xFloat /= pFloat[i];
        }
    }
    endTimer();
    if(print){
        printf("Float Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    return total / (double)numTrials;
}

double testMathDouble(int numOperations, int numTrials){
    pDouble = calloc(numOperations, 8);
    for(int i=0;i<numOperations;i++){
        pDouble[i] = 1;
    }
    double total = 0.0;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble += pDouble[i];
        }
    }
    endTimer();
    if(print){
        printf("Double Addition (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble -= pDouble[i];
        }
    }
    endTimer();
    if(print){
        printf("Double Subtraction (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble *= pDouble[i];
        }
    }
    endTimer();
    if(print){
        printf("Double Multiplication (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    startTimer();
    for(int t=0;t<numTrials;t++){
        for(int i=0;i<numOperations;i++){
            xDouble /= pDouble[i];
        }
    }
    endTimer();
    if(print){
        printf("Double Division (operation count %i): %lf (%lf per trial)\n", numOperations, diff, diff / (double)numTrials);
    }
    total += diff;
    return total / (double)numTrials;
}

void recurse(int depth, int end){
    if(depth < end) recurse(depth + 1, end);
}

double testRecursion(int depth, int numTrials){
    startTimer();
    for(int t=0;t<numTrials;t++){
        recurse(1, depth);
    }
    endTimer();
    if(print){
        printf("Recursion (depth %i): %lf (%lf per trial)\n", depth, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

double testTimer(int numTrials){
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
    if(print){
        printf("Timer (%i trials): %lf (%lf per trial)\n", numTrials, diff, diff / (double)numTrials);
    }
    return diff / (double)numTrials;
}

void setup(){
    print = 1;
    pChar = calloc(10000000, 1);
    pInt = calloc(10000000, 1);
    pLong = calloc(10000000, 1);
    pFloat = calloc(10000000, 1);
    pDouble = calloc(10000000, 1);
}

void showBarGraph(int height, int width, int minN, int maxN){
    disablePrintingResults();
    
    double* bars = calloc(width, 8);
    double range = (double)maxN - (double)minN;
    double m = 0.0, l = (double)INT_MAX;
    for(int i=0;i<width;i++){
        int n = ((double)i / (double)(width - 1)) * range + (double)minN;
        bars[i] = testReallocChar(256, 256 + 100 * n, 10, 100);
        if(bars[i] > m){
            m = bars[i];
        }
        if(bars[i] < l){
            l = bars[i];
        }
    }

    printf("Showing bar graph from N = %i to N = %i, width %i, height %i:\n\n", minN, maxN, width, height);
    
    for(int i=0;i<height;i++){
        printf("|");
        for(int j=0;j<width;j++){
            if(bars[j] >= ((double)(height - i) / (double)(height)) * m){
                printf("#");
            }else{
                printf(" ");
            }
        }
        printf("|\n");
    }

    printf("\nShortest time is %.9lf; longest time is %.9lf.\n\n", l, m);

    enablePrintingResults();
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
        //testReallocChar(256, 65536, 100, 100);
        //testMemoryFillChar(256, 100000);
        //testMathChar(100000, 100);
        //testRecursion(1000, 10000);
        //testTimer(1000000);

        //printf("\n");
    }

    showBarGraph(20, 100, 1, 100);
    
    return 0;
}
