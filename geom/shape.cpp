#include "shape.h"
#include <iostream>

using namespace std;


Shape::Shape(){
    text = nullptr;
    void init();
}

Shape::Shape(float px, float py, float w, float h){
    void init();
}

Shape::Shape(const Shape &r){
    
}

void Shape::Init(){
    if(text == nullptr){
        text = new char[TEXTSIZE];
        if(!text){
            cout << "memory allocation error";
        }
    }
    text[0] = '\0';
    x = 0.0;
    y = 0.0;
    height = 0.0;
    width = 0.0;
}


void Shape::Init(const Shape &r){
    x = r.x;
    y = r.y;
    height = r.height;
    width = r.width;
    if(text == nullptr){
        text = new char[TEXTSIZE];
        if(!text){
            cout << "memory allocation error";
        }
    }
    
}


void Shape::Reset(){
    if(text != nullptr){
        delete [] text;
        text = nullptr;
    }
    x = 0.0;
    y = 0.0;
    height = 0.0;
    width = 0.0;
}


void Shape::SetPosition(float px, float py){

}

void Shape::SetHeight(float h){

}