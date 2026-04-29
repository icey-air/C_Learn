#include"C_OOP_bird.h"

void SetBirdName(ClassBird *Bird, const char *name)
{
    if(Bird == NULL)
    {
        return;
    }
    Bird->m_name = name;
};

void SetBirdAddr(ClassBird *Bird, const char *addr)
{
    if(Bird == NULL)
    {
        return;
    }
    Bird->m_addr = addr;
};

void SetBirdColor(ClassBird *Bird,BirdColor color)
{
    if(color==RED || color==GREEN)
    {
        Bird->m_color = color;
    }
    else
    {
        Bird->m_color = INVALID_COLOR;
    }
};

void SetBirdWeight(ClassBird *Bird,int weight)
{
    if(Bird == NULL)
    {
        return; 
    }
    Bird->m_weight = weight;
};

const char * GetBirdName(ClassBird *Bird)
{
    if(Bird == NULL)
    {
        return NULL;
    }
    return Bird->m_name;
};

BirdColor GetBirdColor(ClassBird*Bird)
{
    if(Bird == NULL)
    {
        return NULL;
    }
    return Bird->m_color;
};

void BirdInit(ClassBird *Bird)
{
    
    Bird->SetName = SetBirdName;
    Bird->SetAddr = SetBirdAddr;
    Bird->SetColor = SetBirdColor;
    Bird->SetWeight = SetBirdWeight;

    Bird->GetName = GetBirdName;
    Bird->GetColor = GetBirdColor;

    Bird->SetName(Bird,"Bird");
    Bird->SetAddr(Bird,"China");
    Bird->SetColor(Bird,RED);
    Bird->SetWeight(Bird,100);
};