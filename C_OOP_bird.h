#ifndef C_OOP_BIRD_H
#define C_OOP_BIRD_H

typedef enum{
    INVALID_COLOR =0 ,
    RED = 1,
    GREEN = 2,
}BirdColor;

typedef struct Bird ClassBird;

typedef struct Bird
{
    char *Name;
    char *Addr;
    int Color;
    int Weight;

    void (*SetName)(ClassBird *Bird,char *Name);
    void (*SetAddr)(ClassBird *Bird,char *Addr);
    void (*SetColor)(ClassBird *Bird,BirdColor Color);
    void (*SetWeight)(ClassBird *Bird,int Weight);

    char*(*GetName)(ClassBird *Bird);
    BirdColor (*GetColor)(ClassBird *Bird);

}ClassBird;

void BirdInit(ClassBird *Bird);



#ifndef NULL 
#define NULL 0
#endif

#endif