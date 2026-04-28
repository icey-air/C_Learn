#include"C_OOP_bird.h"




void SetBirdName(ClassBird *Bird,  char *Name){
    if(Bird==NULL){
        return;
    }
    Bird->Name=Name;
};

void SetBirdAddr(ClassBird *Bird, char *Addr){
    if(Bird==NULL){
        return;
    }
    Bird->Addr=Addr;
};

void SetBirdColor(ClassBird *Bird,BirdColor Color){
    if(Color == RED || Color == GREEN){
        Bird->Color = Color;
    }
    else{
        Bird->Color = INVALID_COLOR;
    }
};

void SetBirdWeight(ClassBird *Bird,int Weight){
    if(Bird==NULL){
        return; 
    }
    Bird->Weight=Weight;
};

char * GetBirdName(ClassBird *Bird){
    if(Bird==NULL){
        return NULL;
    }
    return Bird->Name;
};

BirdColor GetBirdColor(ClassBird*Bird){
    if(Bird==NULL){
        return NULL;
    }
    return Bird->Color;
};

void BirdInit(ClassBird *Bird){
    
    Bird->SetName=SetBirdName;
    Bird->SetAddr=SetBirdAddr;
    Bird->SetColor=SetBirdColor;
    Bird->SetWeight=SetBirdWeight;

    Bird->GetName=GetBirdName;
    Bird->GetColor=GetBirdColor;

    Bird->SetName(Bird,"Bird");
    Bird->SetAddr(Bird,"China");
    Bird->SetColor(Bird,RED);
    Bird->SetWeight(Bird,100);
};