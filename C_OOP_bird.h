#ifndef C_OOP_BIRD_H
#define C_OOP_BIRD_H

typedef enum BirdColor
{
    INVALID_COLOR =0 ,
    RED = 1,
    GREEN = 2,
}BirdColor;


typedef struct Bird ClassBird;
typedef struct Bird
{
    const char *m_name;
    const char *m_addr;
    int m_color;
    int m_weight;

    void (*SetName)(ClassBird *Bird,const char *name);
    void (*SetAddr)(ClassBird *Bird,const char *addr);
    void (*SetColor)(ClassBird *Bird,BirdColor color);
    void (*SetWeight)(ClassBird *Bird,int weight);

    const char*(*GetName)(ClassBird *Bird);
    BirdColor (*GetColor)(ClassBird *Bird);

}ClassBird;

void BirdInit(ClassBird *Bird);

#ifndef NULL 
#define NULL 0
#endif

#endif